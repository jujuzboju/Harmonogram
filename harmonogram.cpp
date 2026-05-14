#include "harmonogram.h"

//konstruktor
Harmonogram::Harmonogram() // konstruktor domyœlny
	: ile(0) // inicjuje obiekt zerami
	, tab(nullptr) {}

//konstrukotr kopiujacy
Harmonogram::Harmonogram(const Harmonogram& _src)
{
	//przypisanie wartosci
	ile = _src.ile; // ten atrybut mo¿na skopiowaæ bezpoœrednio
	tab = new Czas[ile]; // zaalokuj pamiêæ
	//skopiowanie zawartoœci tablicy czasów
	for (int i = 0; i < ile; i++)
	{
		tab[i].ustawCzas(_src.tab[i]);
	}
}

//destruktor
Harmonogram::~Harmonogram()
{
	delete[] tab; // Zwalnianie pamiêci przy zniszczeniu obiektu
}

//1.dodawanie czasu
void Harmonogram::dodajCzas(Czas czas)
{
	Czas* nowa_tablica = new Czas[ile]; //tablica o rozmiarze ile

	//kopiowanie czasow z tab do nowej tab
	for (int i = 0; i < ile; i++)
	{
		nowa_tablica[i] = tab[i];
	}
	//tab o rozmiarze +1
	tab = new Czas[ile + 1];
	if (ile != 0)
	{
		for (int i = 0; i < ile; i++)
		{
		tab[i] = nowa_tablica[i]; 
		}
	}
	//zwalnianie wczesniej zaalokowanej pamieci
	delete[] nowa_tablica; 
	//nowy czas do tab na pozycje ile
	tab[ile] = czas; 
	ile = ile + 1;
}

void Harmonogram:: publiczneDodajCzas(Czas czas)
{
	dodajCzas(czas);
}

//skopiuj okreslona ilosc czasow do nowego harmonogramu menu 2
void Harmonogram::kopiaHarmonogramu(Harmonogram h1)
{
	int n = 0;
	int count;
	std::cout << "Podaj ile czasow chcesz skopiowac do nowego harmonogramu: " << std::endl;
	do
	{
		count = 0;
		std::string checkint;
		std::cin >> checkint;
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		for (int i = 0; i < checkint.length(); i++)
		{
			//jesli cos nie jest cyfra przerwanie petli
			if (isdigit(checkint[i]) == false)
			{
				count = 1;
				break;
			}
		}
		if (count == 0 )
		{
			n = stoi(checkint);
		}
		if ((!(n > 0 && n <= h1.ile)) || count == 1)
		{
			std::cout << "Nieprawidlowa liczba czasow do skopiowania" << std::endl;
			std::cout << "Podaj jeszcze raz ilosc czasow do skopiowania" << std::endl;
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		}
		else
		{
			ile = n;
			tab = new Czas[n];
			for (int i = 0; i < n; i++)
			{
				tab[i] = h1.tab[i];
			}
		}

	} while (count != 0 && (!(n > 0 && n < h1.ile)));



}

//zsumowanie czasow zestawienia menu 3
void Harmonogram::zsumowanieZestawienia(Harmonogram h1)
{
	Czas time;
	Czas suma = 0;
	time.publicznePodajCzas();
	int flaga = 0;

	for (int i = 0; i < h1.ile; i++)
	{
		suma = suma + h1.tab[i];
		if (suma <= time)
		{
			flaga = 1;
			dodajCzas(h1.tab[i]);
		}

	}
	if (flaga == 0)
	{
		std::cout << "Podany czas jest mniejszy od sumy czasow zestawienia" << std::endl;
	}

}

void Harmonogram::publiczneZsumowanieZestawienia(Harmonogram h1)
{
	return zsumowanieZestawienia(h1);
}

//ilosc czasow w harmonogramie 5.menu
int Harmonogram:: zwracanieCzasow()
{
	return ile;
}

// wypisanie wszystkich czasow w harmonogramach
void Harmonogram::wypisanieWszystkichCzasow()
{
	if (ile == 0)
	{
		std::cout << "Brak czasow w harmonogramie" << std::endl;
	}
	else
	{
		for (int i = 0; i < ile; i++)
		{
			std::cout << "Czas " << i + 1 << ": ";
			tab[i].wypisanieCzasu();
		}
	}
}

//operator przypisania
Harmonogram Harmonogram::operator=(const Harmonogram& _str)
{
	if (&_str == this) return *this; // jeœli te same – wychodzimy nic nie robi¹c
	delete[] tab; // zwolnienie wczeœniej posiadanej pamiêci (inaczej - wyciek!)
	ile = _str.ile; // proste wartoœci mo¿na bezpoœrednio przepisaæ
	tab = new Czas[ile]; // pamiêæ musi byæ jednak zaalokowana na w³asnoœæ
	for (int i = 0; i < ile; ++i) 
	{
		tab[i] = _str.tab[i]; // G³êboka kopia danych
	}	
	return *this; 
}

//suma wszystkich czasow
Czas Harmonogram::suma()
{
	Czas temp;
	for (int i = 0; i < ile; i++)
	{
		temp = temp + tab[i];
	}
	return temp;
}

//zwiekszenie wybranego czasu
void Harmonogram::referencja()
{
	wypisanieWszystkichCzasow();
	std::cout << "Podaj nr czasu do edycji: " << std::endl;
	int n = 0;
	int count;
	do
	{
		do
		{
			count = 0;
			std::string checkint;
			std::cin >> checkint;
			for (int i = 0; i < checkint.length(); i++)
			{
				//jesli cos nie jest cyfra przerwanie petli
				if (isdigit(checkint[i]) == false)
				{
					count = 1;
					break;
				}
			}
			if (count == 0)
			{
				n = stoi(checkint);
			}

		} while (count != 0);

	} while (n < 0 && n > ile);

	tab[n - 1].publicznePodajCzas();

}

