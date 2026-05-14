#include <iostream>
#include <string>
#include <cmath>

class Czas
{
private:
	//atrybuty
	int sekundy;
	int minuty;
	int godziny;
	void podajCzas();

public:

	//konstruktory ustawienia czasu
	Czas();
	Czas(int s, int m = 0, int h = 0);
	

	int sprawdzCzyInt(int ktore);
	void sprawdzanieCzasu();
	void publicznePodajCzas();
	void wypisanieCzasu();
	void ustawCzas(Czas time);

	//operatory sumowania
	Czas operator + (Czas zegar1);
	Czas operator += (int zegar1);

	//operatory porownania
	bool operator == (Czas zegar1);
	bool operator < (Czas zegar1);
	bool operator > (Czas zegar1);
	bool operator <= (Czas zegar1);
	bool operator >= (Czas zegar1);
	bool operator != (Czas zegar1);

};
