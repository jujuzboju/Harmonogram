#define _CRT_SECURE_NO_WARNINGS
#include "harmonogram.h"


void wyswietlMenu()
{
	std::cout << "********************************************************* " << std::endl;
	std::cout << "                      MENU                                " << std::endl;
	std::cout << "********************************************************* " << std::endl;
	std::cout << "1. Dodawaj czas" << std::endl;
	std::cout << "2. Skopiuj okreslona ilosc czasow do nowego harmonogramu " << std::endl;
	std::cout << "3. Zsumuj wszystkie czasy zestawienia, ktore mieszcza sie w podanym zakresie do nowego harmonogramu" << std::endl;
	std::cout << "4. Zwieksz wybrany czas z harmonogramu o zadana ilosc sekund" << std::endl;
	std::cout << "5. Wypisz ilsoc czasow w hamonogramie" << std::endl;
	std::cout << "6. Wyswietlanie czasow" << std::endl;
	std::cout << "7. Zakoncz program " << std::endl;
	std::cout << "Wybierz opcje od 1 - 7" << std::endl;
}


void Harmonogramy()
{
	std::cout << "Wybierz harmonogram ktory chcesz wysietlic: " << std::endl;
	std::cout << "1. Harmonogram 1" << std::endl;
	std::cout << "2. Harmonogram 2" << std::endl;
	std::cout << "3. Harmonogram 3" << std::endl;
	std::cout << "4. Wszystkie harmonogramy" << std::endl;
	std::cout << "Wybierz opcje od 1 - 4" << std::endl;
}

void Harmonogramy1()
{
	std::cout << "Wybierz harmonogram ktory chcesz wysietlic: " << std::endl;
	std::cout << "1. Harmonogram 1" << std::endl;
	std::cout << "2. Harmonogram 2" << std::endl;
	std::cout << "3. Harmonogram 3" << std::endl;
	std::cout << "Wybierz opcje od 1 - 3" << std::endl;
}

int main()
{
	Czas time;
	Harmonogram h1;
	Harmonogram h2;
	Harmonogram h3;

	Czas czas1(0, 5);
	Czas czas2(0, 10);
	Czas czas3(0, 15);
	Czas czas4(0, 20);
	Czas czas5(0, 30);

	h1.publiczneDodajCzas(czas1);
	h1.publiczneDodajCzas(czas2);
	h1.publiczneDodajCzas(czas3);
	h1.publiczneDodajCzas(czas4);
	h1.publiczneDodajCzas(czas5);

	int wybor = 0;
	int wyborHarmonogramu = 0;
	int count;
	int flaga = 0;
	do
	{
		wyswietlMenu();
		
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
				wybor = stoi(checkint);
			}
			if ((!(wybor >= 1 && wybor < 8)) || count != 0)
			{
			std::cout << "!!! BLAD !!!" << std::endl;
			std::cout << "Wybierz opcje (1-7): " << std::endl;
			}

		} while (count != 0 && (!(wybor >= 1 && wybor < 8)));


		switch (wybor)
		{
		case 1: //wypisanie wszystkich czasow z harmonogramu
		{
			std::cout << "(Dodawanie czasu nastepuje w harmonogramie pierwszym h1) " << std::endl;
			time.publicznePodajCzas();
			h1.publiczneDodajCzas(time);
		}
		break;
		case 2: //wypisanie pierwszych n czasow
		{
			std::cout << "(Skopiowany czas bedzie w harmonogramie drugim h2) " << std::endl;
			h2.kopiaHarmonogramu(h1);
			h2.wypisanieWszystkichCzasow();
		}
		break;
		case 3: //wypisanie czasow mieszczacych sie z zakresie
		{
			std::cout << "(Zsumowane czasy beda w harmonogramie trzecim h3) " << std::endl;
			if (flaga == 0)
			{
				h3.publiczneZsumowanieZestawienia(h1);
				h3.wypisanieWszystkichCzasow();
				flaga++;
			}
			else
				std::cout << "Operacja zostala wykonana" << std::endl;
		}
		break;
		case 4: //dodawanie sekund
		{
			do
			{
				Harmonogramy1();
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
							wyborHarmonogramu = stoi(checkint);
						}
						if ((!(wyborHarmonogramu >= 1 && wyborHarmonogramu < 8)) || count != 0)
						{
							std::cout << "!!! BLAD !!!" << std::endl;
							std::cout << "Wybierz opcje (1-3): " << std::endl;
						}

					} while (count != 0 && (!(wyborHarmonogramu >= 1 && wyborHarmonogramu < 8)));

					switch (wyborHarmonogramu)
					{
					case 1:
					{
						wyborHarmonogramu = 3;
						h1.referencja();
					}
					break;
					case 2:
					{
						wyborHarmonogramu = 3;
						if (h2.zwracanieCzasow() == 0)
						{
							std::cout << "Brak czasow" << std:: endl;
						}
						else
						h2.referencja();
					}
					break;
					case 3:
					{
						wyborHarmonogramu = 3;
						if (h3.zwracanieCzasow() == 0)
						{
							std::cout << "Brak czasow" << std::endl;
						}
						else
						h3.referencja();
					}
					break;
					}

				}
			} while (wyborHarmonogramu != 3);
		}
		break;
		case 5: //zwracanie czasow
		{
			do
			{
				Harmonogramy();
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
							wyborHarmonogramu = stoi(checkint);
						}
						if ((!(wyborHarmonogramu >= 1 && wyborHarmonogramu < 8)) || count != 0)
						{
							std::cout << "!!! BLAD !!!" << std::endl;
							std::cout << "Wybierz opcje (1-4): ";
						}

					} while (count != 0 && (!(wyborHarmonogramu >= 1 && wyborHarmonogramu < 8)));

					switch (wyborHarmonogramu)
					{
					case 1:
					{
						wyborHarmonogramu = 4;
						std::cout << " Ilosc czasow dla h1: " << h1.zwracanieCzasow() << std::endl;
					}
					break;
					case 2:
					{
						wyborHarmonogramu = 4;
						std::cout << "Ilosc czasow dla h2: " << h2.zwracanieCzasow() << std::endl;
					}
					break;
					case 3:
					{
						wyborHarmonogramu = 4;
						std::cout << "Ilosc czasow dla h3: " << h3.zwracanieCzasow() << std::endl;
					}
					break;
					case 4:
					{
						wyborHarmonogramu = 4;
						std::cout << " Ilosc czasow dla h1: " << h1.zwracanieCzasow() << std::endl;
						std::cout << " Ilosc czasow dla h2: " << h2.zwracanieCzasow() << std::endl;
						std::cout << " Ilosc czasow dla h3: " << h3.zwracanieCzasow() << std::endl;
					}
					break;
					}

				}
			} while (wyborHarmonogramu != 4);
		}
		break;
		case 6:
		{
			do
			{
				Harmonogramy();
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
							wyborHarmonogramu = stoi(checkint);
						}
						if ((!(wyborHarmonogramu >= 1 && wyborHarmonogramu < 8)) || count != 0)
						{
							std::cout << "!!! BLAD !!!" << std::endl;
							std::cout << "Wybierz opcje (1-4): " << std::endl;
						}

					} while (count != 0 && (!(wyborHarmonogramu >= 1 && wyborHarmonogramu < 8)));

					switch (wyborHarmonogramu)
					{
					case 1:
					{
						wyborHarmonogramu = 4;
						std::cout << "Wyswietlenie czasow dla harmonogramu 1: " << std::endl;
						h1.wypisanieWszystkichCzasow();
					}
					break;
					case 2:
					{
						wyborHarmonogramu = 4;
						std::cout << "Wyswietlenie czasow dla harmonogramu 2: " << std::endl;
						h2.wypisanieWszystkichCzasow();
					}
					break;
					case 3:
					{
						wyborHarmonogramu = 4;
						std::cout << "Wyswietlenie czasow dla harmonogramu 3: " << std::endl;
						h3.wypisanieWszystkichCzasow();
					}
					break;
					case 4:
					{
						std::cout << "Wyswietlenie czasow " << std::endl;
						std::cout << "Czasy harmonogramu 1: " << std::endl;
						h1.wypisanieWszystkichCzasow();
						std::cout << "Czasy harmonogramu 2: " << std::endl;
						h2.wypisanieWszystkichCzasow();
						std::cout << "Czasy harmonogramu 3: " << std::endl;
						h3.wypisanieWszystkichCzasow();
					}
					break;
					}

				}
			} while (wyborHarmonogramu != 4);

		}
		break;
		case 7:
		{
			return 0;
		}
		break;
		}

	} while (wybor != 7);

}
