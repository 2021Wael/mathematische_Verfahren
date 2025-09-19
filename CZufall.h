#pragma once
#include <stdlib.h>
#include <time.h>




class CZufall
{


public:


	int wert(int a, int b);
	void initialisiere(int s);
	void test(int a, int b, int N);
	void test_falsch(int a, int b, int N);

	//Karten von 0 bis 51
	//Wert - Zahl zwischen 0 und 12 einer Karte K; K/4
	//farbe - zahl zwischen 0 und 3; k mod 4
};




class Karte
{
private :
	int wert;	
	int farbe;

public:

	Karte(int K);
	
	int get_wert()const;
	int get_farbe()const;

};


/*
bool operator ==(Karte K1, Karte K2);

bool operator <(Karte K1, Karte K2);

bool operator >(Karte K1, Karte K2);

*/

void monte_carlo_poker(int N, int Karten_anzahl, int werte, int Karten_pro_spieler);
