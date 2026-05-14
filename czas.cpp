#include "czas.h"

Czas::Czas()
{
	sekundy = 0;
	minuty = 0;
	godziny = 0;
}

//konstruktor przypisywanie na sztywno
Czas::Czas(int h, int m, int s)
	: godziny(h)
	, minuty(m)
	, sekundy(s)
{
	sprawdzanieCzasu();
}

void Czas::sprawdzanieCzasu()
{
	int sekundy1 = sekundy;
	int minuty1 = minuty;
	int godziny1 = godziny;

	while (sekundy1 >= 60 || minuty1 >= 60)
	{
		if (sekundy1 >= 60)
		{
			minuty1 = minuty1 + (sekundy1 / 60);
			sekundy1 = sekundy1 % 60;
		}
		if (minuty1 >= 60)
		{
			godziny1 = godziny1 + (minuty1 / 60);
			minuty1 = minuty1 % 60;
		}
	}

	sekundy = sekundy1;
	minuty = minuty1;
	godziny = godziny1;
}

void Czas::podajCzas()
{
		std::cout << "podaj czas:" << std::endl;
	do
	{
		std::cout << "podaj godziny:" << std::endl;
		int count;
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
				godziny = stoi(checkint);
			}
			else
				std::cout << "podaj ponownie godziny: ";

		} while (count != 0);

		std::cout << "podaj minuty:" << std::endl;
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
				minuty = stoi(checkint);
			}
			else
				std::cout << "podaj ponownie minuty: ";

		} while (count != 0);

		std::cout << "podaj sekundy:" << std::endl;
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
				sekundy = stoi(checkint);
			}
			else
				std::cout << "podaj ponownie sekundy: ";

		} while (count != 0);

		if (sekundy < 0 || minuty < 0 || godziny < 0)
		{
			std::cout << "blad podaj jescze raz" << std::endl;
		}
	} while ((sekundy < 0 || minuty < 0 || godziny < 0));
	sprawdzanieCzasu();
}

void Czas:: publicznePodajCzas()
{
	podajCzas();
}

void Czas::wypisanieCzasu()
{
	std::cout << "Czas: " << godziny << ":" << minuty << ":" << sekundy << std::endl;
}

void Czas::ustawCzas(Czas time)
{
	sekundy = time.sekundy;
	minuty = time.minuty;
	godziny = time.godziny;
}

Czas Czas:: operator + (Czas zegar1)
{
	//czas zegar
	zegar1.sekundy = sekundy + zegar1.sekundy;
	zegar1.minuty = minuty + zegar1.minuty;
	zegar1.godziny = godziny + zegar1.godziny;
	return zegar1;
}

Czas Czas::operator += (int zegar1) 
{
	sekundy += zegar1;

	minuty += zegar1 / 60;
	sekundy %= 60;

	godziny += minuty / 60;
	minuty %= 60;

	return *this;
}

bool Czas:: operator == (Czas zegar1)
{
	if (sekundy == zegar1.sekundy && minuty == zegar1.minuty && godziny == zegar1.godziny)
	{
		return true;
	}
	else
		return false;
}

bool Czas:: operator != (Czas zegar1)
{
	if (sekundy != zegar1.sekundy && minuty != zegar1.minuty && godziny != zegar1.godziny)
	{
		return true;
	}
	else
		return false;
}

bool Czas:: operator < (Czas zegar1)
{
	int sekundyTemp = sekundy + (minuty * 60) + (godziny * 3600);
	zegar1.sekundy = zegar1.sekundy + (zegar1.minuty * 60) + (zegar1.godziny * 3600);

	if (sekundyTemp < zegar1.sekundy)
	{
		return true;
	}
	else
		return false;
}

bool Czas:: operator > (Czas zegar1)
{
	int sekundyTemp = sekundy + (minuty * 60) + (godziny * 3600);
	zegar1.sekundy = zegar1.sekundy + (zegar1.minuty * 60) + (zegar1.godziny * 3600);

	if (sekundyTemp > zegar1.sekundy)
	{
		return true;
	}
	else
		return false;
}

bool Czas:: operator <= (Czas zegar1)
{
	int sekundyTemp = sekundy + (minuty * 60) + (godziny * 3600);
	zegar1.sekundy = zegar1.sekundy + (zegar1.minuty * 60) + (zegar1.godziny * 3600);

	if (sekundyTemp <= zegar1.sekundy)
	{
		return true;
	}
	else
		return false;
}

bool Czas:: operator >= (Czas zegar1)
{
	int sekundyTemp = sekundy + (minuty * 60) + (godziny * 3600);
	zegar1.sekundy = zegar1.sekundy + (zegar1.minuty * 60) + (zegar1.godziny * 3600);

	if (sekundyTemp >= zegar1.sekundy)
	{
		return true;
	}
	else
		return false;
}

