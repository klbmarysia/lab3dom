

#include <iostream>
using namespace std;
int main() {
	double a, b, c;
	char znak;
	cout << "Podaj pierwsza liczba ";
	cin >> a;
	cout << "Podaj znak ";
	cin >> znak;
	cout << "Podaj druga liczba ";
	cin >> b;
	if (b == 0 && znak == '/'  ) {
		cout << "nie można dzielić przez zero bro ";
		return 1;
	}
	else if (znak == '/') {
		c = a / b;
		cout << a << " przez " << b << " rowna sie " << c ;

	}
	else if (znak == '*') {
		c = a * b;
		cout << a << " razy " << b << " rowna sie " << c ;
	}
	else if (znak == '+') {
		c = a + b;
		cout << a << " plus " << b << " rowna sie " << c  ;

	}
	else if (znak == '-') {
		c = a - b;
		cout << a << " minus " << b << " rowna sie " << c ;
	}
}
