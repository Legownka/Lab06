#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int main() {

	//zad1
	/*int a = 7, b = 2;
	cout << a / b << "\n" << static_cast<double>(a) / b << "\n" << static_cast<double>(a / b) << endl;*/

	//zad2
	/*double a = 3.99, b = -3.99;
	int A = a, B = b;
	cout << A << "\n" << B << endl;
	cout << static_cast<int>(a) << "\n" << static_cast<int>(b) << endl;*/

	//zad3
	/*char x = 'A';
	cout << static_cast<int>(x) << endl;
	int b = 66;
	cout << static_cast<char>(b) << endl;*/

	//zad4
	/*int x, y;
	cout << "Podaj x i y:" << endl;
	cin >> x >> y;
	cout << "Srednia atytmetyczna przed zmiana typu zmiennej: " << (x + y) / 2 << "\nPo zmianie: " << (static_cast<double>(x) + static_cast<double>(y))/2 << endl;*/

	//zad5
	/*int z, nz;
	double pro;
	cout << "Podaj liczbe zadan do zrobienia: " << endl;
	cin >> z;
	if (z == 0) {
		cout << "BLAD" << endl;
	}
	else {
		cout << "Podaj ile zadan zostalo wykonanych: " << endl;
		cin >> nz;
		pro = (static_cast<double>(nz) / static_cast<double>(z))*100;
		cout << "Procent wykonania zadania wynosi " << pro << "%" << endl;
	}*/

	//zad6
	/*string tekst;
	cout << "Podaj jakis tekst: " << endl;
	getline(cin, tekst);
	cout << "Dlugoscc tekstu wynosi " << tekst.length() << endl;*/

	//zad7
	/*int a, b;
	string cos;
	cout << "Podaj tekst " << endl;
	getline(cin, cos);
	cout << "Podaj od ktorego momentu elementy tekstu maja byc wyswietlane " << endl;
	cin >> a;
	cout << "Podaj ile liter ma byc wyswietlanych " << endl;
	cin >> b;
	cout << "Twoj tekst: " << cos.substr(a, b);*/

	//zad8 MOD1
	/*string data = "2026-11-10";
	string rok = data.substr(0, data.find("-")), mies = data.substr(data.find("-")+1, data.find("-")-2), dzien= data.substr(data.find("-")+4);
	cout << "Rok: "<< rok << "\nMiesiac: " << mies << "\nDzien: " << dzien;*/

	//MOD2
	/*string data;
	cout << "Podaj date w odpowiednum formacie: " << endl;
	getline(cin, data);
	string rok = data.substr(0, data.find("-")), mies = data.substr(data.find("-") + 1, data.find("-") - 2), dzien = data.substr(data.find("-") + 4);
	cout << "Rok: " << rok << "\nMiesiac: " << mies << "\nDzien: " << dzien;*/


	//zad9
	/*string tekst, wyraz;
	cout << "Podaj tekst " << endl;
	getline(cin, tekst);
	cout << "Podaj szukany wyraz " << endl;
	getline(cin, wyraz);
	if (tekst.find(wyraz, 0) != -1) {
		cout << "Tekst pojawil sie na " << tekst.find(wyraz, 0) - 1 << " miejscu" << endl;
	}
	else {
		cout << "Nie ma w tekscie tego wyrazu" << endl;
	}*/

	//zad10
	/*cout << "Podaj mail: " << endl;
	string mail;
	char mal = '@';
	getline(cin, mail);
	cout << "Nazwa uzytkownika: " << mail.substr(0, mail.find(mal, 0)) << endl;
	cout << "Domena: " << mail.substr(mail.find(mal, 0) + 1) << endl;*/

	//zad11
	/*string imie, nazwisko;
	cout << "Podaj imie" << endl;
	cin >> imie;
	cout << "Podaj nazwisko" << endl;
	cin >> nazwisko;
	cout << imie << " " << nazwisko << "\nDlugosc: " << imie.length() + nazwisko.length() << endl;*/

	//zad12
	/*string a;
	cout << "Podaj liczbe" << endl;
	cin >> a;
	int x = stoi(a);
	cout << "Twoja liczba " << x << " pomniejszona o 10 wynosi " << x - 10 << " a pomnozona przez 2 wynosi " << 2 * x;*/

	//zad13
	/*string a, b, c, d, e;
	cout << "Podaj ceny" << endl;
	cin >> a >> b >> c >> d >> e;
	double x=stod(a), y=stod(b), z=stod(c), i=stod(d), k=stod(e);
	cout << "Ceny po przekonwertowaniu: " << x << "\n" << y << "\n" << z << "\n" << i << "\n" << k;
	int j = x;
	cout << "\nWartosc pierwsza po przekonwertowaniu na int: " << j;*/

	//zad14
//string x = "123", y = "123abc", z = "abc123", w = "12.5";
//int a = stoi(x), b = stoi(y), c = stoi(z), d = stoi(w);
//cout << a << "\n" << b << "\n" << c << "\n" << d;
////Blad wyrzuci dla wartosci string y poniewaz nie sa w calosci zlozone z cyfr oraz zaczyna sie literami, przez co funkcja stoi nie daje sobie z tym rady

//zad15
//string a;
//cout << "Podaj tekst" << endl;
//cin >> a;
//try {
//	int x = stoi(a);
//	cout << x << endl;
//} 
//catch(...){
//	cout << "Nie udalo sie" << endl;
//}

//zad16
//string wiek;
//cout << "Podaj wiek" << endl;
//cin >> wiek;
//try {
//	int x = stoi(wiek);
//	if ((x < 0) || (x > 150)) {
//		cout << "Niedopuszczalny wiek" << endl;
//	}
//	else {
//		cout << x << endl;
//	}
//}
//catch (...) {
//	cout << "Nie udalo przekonwertowac wieku na liczbe" << endl;
//}

//zad17
//string imi;
//cout << "Podaj dane w wyznaczonym formacie: " << endl;
//getline(cin, imi);
//string iin = imi.substr(0, imi.find(";", 0));
//int x =stoi(imi.substr(imi.find(";", 0)+1));
//cout << "Imie i nazwisko: "<< iin << "\nWiek: "<< x << endl;

//zad18
string licz;
cout << "Podaj 3 liczby oddzielone spacjami" << endl;
getline(cin, licz);
stringstream ss(licz);
int a, b, c;
ss >> a >> b >> c;
cout << a << "\n" << b << "\n" << c << "\nSuma: " << a + b + c << "\nSrednia: " << ((double)a + (double)b + (double)c) / 3;

}