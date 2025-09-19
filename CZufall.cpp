#include "CZufall.h"
#include <time.h>
#include <stdlib.h>
#include <vector> 
#include <iostream>






int CZufall::wert(int a, int b)
{
	int n = b - a + 1;

		
	return rand() % n + a;


}

void CZufall:: initialisiere(int s)
{
	srand(s);

	return;
}

void CZufall::test(int a, int b, int N)
{
	int n = b - a + 1;

	std::vector<int> werte(N);

	//Zahl n kommt 0 mal vor.
	std::vector<int> haufigkeit(n, 0);
	

	


	for (size_t i = 0; i < N; i++)
	{
		int zahl = wert(a, b);
		werte[i] = zahl;
		haufigkeit[zahl - a]++;
		
	}
	
	
	for (size_t i = 0; i < n; i++)
	{
		std::cout << "Zahl: " << a + i << " kommt " << haufigkeit[i] << "mal vor\n";

	}
	

}


void CZufall:: test_falsch(int a, int b, int N)
{



	int n = b - a + 1;
	std::vector<int> werte(N);

	std::vector<int> haufigkeit(n, 0);




	//initialisiere(time(NULL));
	
	for (size_t i = 0; i < N; i++)
	{
		initialisiere(time(NULL));
		int zahl = wert(a, b);
		werte[i] = zahl;
		haufigkeit[zahl - a]++;

	}

	
	for (size_t i = 0; i < n; i++)
	{
		std::cout << "falsche Version : Zahl: " << a + i << " kommt " << haufigkeit[i] << "mal vor\n";

	}
	

}


Karte::Karte(int K) :wert(K / 4), farbe(K % 4) {};


int Karte::get_wert()const
{
	return wert;
}




void monte_carlo_poker(int N, int Karten_anzahl,  int werte, int Karten_pro_spieler)
{
	CZufall zufall;
	zufall.initialisiere(time(NULL));

	int Paare_haufigkeit = 0;
	int drillinge_haufigkeit = 0;


	for (int Ziehung = 0; Ziehung < N; Ziehung++)
	{
		// Deck initialisieren

		std::vector<int> deck(Karten_anzahl);

		for (int i = 0; i < Karten_anzahl; i++)
		{
			deck[i] = i;
		}

		// Das Deck ist dadurch Zufällig angeordnet 
		for (int i = 0; i < Karten_anzahl; i++)
		{
			int Zufallszahl = zufall.wert(i, Karten_anzahl-1);				

			std::swap(deck[i], deck[Zufallszahl]);
		}
		



		std::vector<int> werte_haufigkeit(werte, 0);			//wete (2, 3, . . ., 10, Bube,Dame, König und Ass)

		for (int i = 0; i < Karten_pro_spieler; i++)
		{
			Karte k(deck[i]);
			werte_haufigkeit[k.get_wert()]++;
		}

		int paare = 0;
		bool drilling = false;

		for (int i = 0; i < werte; i++)
		{
			if (werte_haufigkeit[i] >= 2)
			{
				paare++;


				if (werte_haufigkeit[i] >= 4)
				{
					paare ++;
				}
			}
	

			if (werte_haufigkeit[i] >= 3)
			{
				drilling = true;
			}
		}


		if (paare >= 2) Paare_haufigkeit++;

		if (drilling) drillinge_haufigkeit++;
	}


	std::cout << "Wahrscheinlichkeit mindestens 2 Paare: "
		<< double(Paare_haufigkeit) * 100 / N << "\n";
	std::cout << "Wahrscheinlichkeit mindestens 1 Drilling: "
		<< double(drillinge_haufigkeit) * 100 / N << "\n";
}





