#pragma once

/*
 * µ¥ÀýÄ£°å
 */

template <typename T>
class SingleInstanceT
{
public:
	static T *instance() {
		return m_instance;
	}

	void release() {
		if (m_instance) {
			delete m_instance;
			m_instance = nullptr;
		}
	}

private:
	static T *m_instance;
};

template<typename T>
T *SingleInstanceT<T>::m_instance = new T;
