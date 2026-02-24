#pragma once
#include <string>
#include <sstream>

using namespace std;

class Money
{
private: 
	long hryv;
	unsigned char kop;
public:
	bool SetHryv(long value);
	bool SetKop(unsigned char value);

	long GetHryv() const { return hryv; }
	unsigned char GetKop() const { return kop; }

	bool Init(long h, unsigned char k);
	void Display() const;
	void Read();
	string toString() const; 

	Money Add(const Money& m) const;
	double Divide(const Money& m) const;
	Money DivideByDouble(double d) const;
};

