

#include <iostream>
using namespace std;

//zad.1
struct wspolrzedne {
	int x;
	int y;
};

//zad.2
struct prostokat {
	int a, b;
};
int pole(prostokat) {
	prostokat boki;
	boki.a = 5;
	boki.b = 9;
	cout << boki.a * boki.b << endl;
	return boki.a*boki.b;
};
//zad.3
struct trojkat {
	int a, b, c;
};
void funkcja3( trojkat trojkat_1,trojkat* trojkat_2) {
	trojkat_2->a = trojkat_1.a;
	trojkat_2->b = trojkat_1.b;
	trojkat_2->c = trojkat_1.c;
};

//zad.4
struct Ksiazka {
	string tytul;
	string autor;
	int rok_wydania = 0;
	int liczba_stron = 0;
};

//zad.5
struct Produkt {
	string nazwa = "";
	double cena = 0;
	int ilosc = 1;
};

int main()
{
	wspolrzedne punkt;
	punkt.x = 3;
	punkt.y = 0;
	cout << punkt.x << " " << punkt.y << endl;

	//zad.2
	pole(prostokat());

	//zad.4
	Ksiazka aftg;
	aftg.tytul = "Aftg";
	aftg.autor = "Nora Sakavic";
	aftg.rok_wydania = 2014;
	aftg.liczba_stron = 400;
	Ksiazka dwory;
	dwory.tytul = "Dwory";
	dwory.autor = "Sarah J. Maas";
	dwory.rok_wydania = 2018;
	dwory.liczba_stron = 600;

	cout << "Tytul: " << aftg.tytul <<"  "<<dwory.tytul<<endl;
	cout << "Autor: " << aftg.autor << "  " << dwory.autor << endl;
	cout << "Rok wydania: " << aftg.rok_wydania << "  " << dwory.rok_wydania << endl;
	cout << "Liczba stron: " << aftg.liczba_stron << "  " << dwory.liczba_stron << endl;

	//zad.5
	Produkt tab[5];
	for(int i =0; i<5; i++){
				cout << "Podaj nazwe produktu: ";
		cin >> tab[i].nazwa;
		cout << "Podaj cene produktu: ";
		cin >> tab[i].cena;
		cout << "Podaj ilosc produktu: ";
		cin >> tab[i].ilosc;
	}
	for (int i = 0; i < 5; i++) {
		cout << "Produkt: " << tab[i].nazwa << ", cena: " << tab[i].cena << ", ilosc: " << tab[i].ilosc << endl;
	}


	return 0;
}
