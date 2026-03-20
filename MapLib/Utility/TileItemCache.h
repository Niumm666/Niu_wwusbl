#pragma once

/*
 * ÍßÆ¬»º´æ
 */

#include <QList>

template<class Key, class T>
class TileItemCache : public QHash<Key, T>
{
public:
	inline void setMaxCost(int maxCost) {
		if (size() > maxCost) {
			int count = size() - maxCost;
			for (int i = 0; i < count; ++i) {
				dequeue();
			}
		}
		
		m_maxCost = maxCost;
	}

	int maxCost() { return m_maxCost; }

	T first() {
		return m_keys.size() ? value(m_keys[0]) : (std::is_pointer_v<T> ? (new std::remove_pointer_t<T>()) : T());
	}

	inline void enqueue(const Key &k, const T &t) {
		if (size() >= m_maxCost) {
			auto it = find(k);
			if (it != end()) {
				dequeue();
			}
		} else {
			insert(k, t);
			m_keys.append(k);
		}	
	}

	inline void dequeue() {
		if (m_keys.size() == 0)
			return;

		Key k = m_keys.takeFirst();
		T item = take(k);
		delete item;
		item = nullptr;
	}

	T take(const Key &key) {
		m_keys.removeOne(key);
		return QHash::take(key);
	}

	inline QList<Key> keys() const { return QHash<Key, T>::keys(); }
	
	inline QList<T> values() const {
		return QHash<Key, T>::values();
	}

	void clear() {
		qDeleteAll(begin(), end());
		QHash<Key, T>::clear();
		m_keys.clear();
	}

private:
	int m_maxCost = 0;
	QList<Key> m_keys;
};

