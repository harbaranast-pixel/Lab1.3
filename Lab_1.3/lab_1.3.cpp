#include "Money.h"
#include <iostream>
#include<windows.h>

using namespace std;

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	Money m1, m2;
	
	m1.Init(17, 45);
	m2.Init(67, 6);
	
	cout << " 1: "; m1.Display(); 
	cout << endl;
	cout << " 2: "; m2.Display();
	cout << endl;

	Money sum = m1.Add(m2);

	cout << "Сума = "<< sum.toString() << endl;
	cout << endl;

	double d = m1.Divide(m2);
	cout << "Ділення = " << d << endl;
	
	double divisor = 2.5;
	Money div_by_d1 = m1.DivideByDouble(divisor); 
	cout << "Результат ділення на число= "; div_by_d1.Display();
	cout << endl;
	Money div_by_d2 = m2.DivideByDouble(divisor); 
	cout << "Результат ділення на число= "; div_by_d2.Display();
	cout << endl;

	Money k1, k2;

	k1.Read(); k1.Display();
	cout << endl;
	k2.Read();k2.Display();
	cout << endl;
	
	Money sum2 = k1.Add(k2); 
	cout << "Сума = " << sum2.toString() << endl;

	double d2 = k1.Divide(k2);
	cout << "Ділення = " << d2 << endl;

	double div;
	cout << "divisor ?"; cin >> div;

	Money divide_by_d1 = k1.DivideByDouble(div); 
	cout << "Результат ділення на число= "; divide_by_d1.Display();
	cout << endl;
	Money divide_by_d2 = k2.DivideByDouble(div); 
	cout << "Результат ділення на число= "; divide_by_d2.Display();
	cout << endl;

	const int size = 3;
	Money wallet[size]; 

	for (int i = 0; i < size; i++) {
		cout << "Елемент масиву [" << i << "]:" << endl;
		wallet[i].Read();
	}
	for (int i = 0; i < size; i++) {
		cout << i << "-й гаманець: " << wallet[i].toString() << endl;
	}

	int n;
	cout << "Введіть розмір динамічного масиву: "; cin >> n;
	Money* dynamicWallet = new Money[n];
	if (n > 0) {
		cout << "Ініціалізуємо перший елемент динамічного масиву..." << endl;
		dynamicWallet[0].Init(100, 0);
		cout << "Перший елемент: "; dynamicWallet[0].Display();
	}

	delete[] dynamicWallet; 

	return 0;
}
