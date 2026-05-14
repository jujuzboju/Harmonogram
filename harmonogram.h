#include <iostream>
#include "czas.h"

class Harmonogram
{
private:
	int ile; // d³ugoœæ tablicy
	Czas *tab;
	void dodajCzas(Czas czas); // Dodaje czas do zestawienia 1.menu
	void zsumowanieZestawienia(Harmonogram h1);


public:
	void wyswietlHarmonogram(); // Wyœwietla zestawienie czasów
	int zwracanieCzasow();

	//konstruktor domyslny
	Harmonogram();
	//konsturkotr kopiujacy
	Harmonogram(const Harmonogram& _src);
	~Harmonogram();

	void publiczneDodajCzas(Czas czas);

	void kopiaHarmonogramu(Harmonogram h1);

	void publiczneZsumowanieZestawienia(Harmonogram h1);
	//operator przypisania
	Harmonogram operator=(const Harmonogram& _str);

	//zsumowanie wszystkich czasow
	Czas suma();

	//wypisanie czasu
	void wypisanieWszystkichCzasow();

	int sprawdzCzyIntH();
	//referencja
	void referencja();

};
