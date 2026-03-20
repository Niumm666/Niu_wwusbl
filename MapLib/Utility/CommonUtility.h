#pragma once

#include <QString>

class CommonUtility
{
public:
	static void convertToDMS(double value, int &d, int &m, int &s);
	static QString convertToDMS(double value);
	static QString convertToDMSLonSymbol(double value);
	static QString convertToDMSLatSymbol(double value);

	static double dpiX();
};

