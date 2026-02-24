#include "Money.h"
#include <iostream>
#include <string>
#include <sstream>
#include <iomanip>

using namespace std;

bool Money::SetKop(unsigned char value)
{
	if (value < 100)
	{
		kop = value;
		return true;
	}
	else
	{
		cerr << "Копійок не можу бути більше 99!" << endl;
		return false;
	}
}

bool Money::SetHryv(long value)
{
	hryv = value;
	return true;
}

bool Money::Init(long h, unsigned char k)
{
	return SetHryv(h) && SetKop(k);

} 

void Money::Read()
{
	long h;
	int k;

	do {
		cout << endl;
		cout << "Input value" << endl;
		cout << "Hryvnias = ?"; cin >> h;
		cout << "Kopiykas = ? "; cin >> k;
		cout << endl;
	} while (!Init(h, (unsigned char)k));
}

void Money::Display() const
{
	cout << endl;
	cout << toString();
}

string Money::toString() const
{
	stringstream sout;

	sout << hryv << ",";

	if (kop < 10)
		sout << "0";

	sout << (int)kop;

	return sout.str();
}

Money Money::Add(const Money& m) const
{
	int total_k = (int)this->kop + (int)m.kop;
	long total_h = this->hryv + m.hryv;

	if (total_k >= 100)
	{
		total_h += total_k / 100;
		total_k %= 100;
	}
	Money res;
	res.Init(total_h, (unsigned char)total_k);
	return res;
}

double Money::Divide(const Money& m) const
{
	double s1 = this->hryv * 100.0 + this->kop;
	double s2 = m.hryv * 100.0 + m.kop;

	if (s2 == 0)
		return 0;

	return s1 / s2;
}

Money Money::DivideByDouble(double d) const
{
	double total_d = (this->hryv * 100.0 + this->kop) / d;

	long all_kop = (long)(total_d + 0.5);
	long tmp_h = all_kop / 100;
	int tmp_k = all_kop % 100;

	Money tmp;
	tmp.Init(tmp_h, (unsigned char)tmp_k);
	return tmp;

}


