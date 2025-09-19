#include "CKomplex.h"
#include <cmath>
#include <fstream>   
#include <vector>
#include "string"
using namespace std;



CKomplex::CKomplex(double a, double b) : Re(a), Im(b) {};

// e^(j*phi)
CKomplex::CKomplex(double phi) : Re(cos(phi)), Im(sin(phi)) {};



double CKomplex::re()const
{
	return Re;
}

double CKomplex::im()const
{
	return Im;
}

CKomplex operator+(CKomplex z1, CKomplex z2)
{
	double a = z1.re() + z2.re();
	double b = z1.im() + z2.im();

	return CKomplex(a, b);

}

CKomplex operator-(CKomplex z1, CKomplex z2)
{
	double a = z1.re() - z2.re();
	double b = z1.im() - z2.im();

	return CKomplex(a, b);

}


CKomplex operator*(CKomplex z1, CKomplex z2)
{
	double a = z1.re() * z2.re() - z1.im() * z2.im(); // Realteil
	double b = z1.re() * z2.im() + z1.im() * z2.re(); // Imaginärteil

	return CKomplex(a, b);
}

	
CKomplex operator*(CKomplex z, double lambda)
{
	double a = lambda * z.re();
	double b = lambda * z.im();

	return CKomplex(a, b);

}



CKomplex operator*(double lambda, CKomplex z)
{
	double a = lambda * z.re();
	double b = lambda * z.im();

	return CKomplex(a, b);

}


double CKomplex::abs()const
{
	double betrag = sqrt(Re * Re + Im * Im);
	return betrag;

}




vector<CKomplex> werte_einlesen(const std::string dateiname)
{
	int i, N, idx;
	double re, im;
	vector<CKomplex> werte;
	// File oeffnen
	ifstream fp;
	fp.open(dateiname);
	// Dimension einlesen
	fp >> N;
	// Werte-Vektor anlegen
	werte.resize(N);
	CKomplex null(0, 0);
	for (i = 0; i < N; i++)
		werte[i] = null;
	// Eintraege einlesen und im Werte-Vektor ablegen
	while (!fp.eof())
	{
		fp >> idx >> re >> im;
		CKomplex a(re, im);
		werte[idx] = a;
	}
	// File schliessen
	fp.close();

	return werte;
}

void werte_ausgeben(const std::string dateiname, vector<CKomplex> werte, double epsilon)
{
	int i;
	int N = werte.size();
	// File oeffnen
	ofstream fp;
	fp.open(dateiname);
	// Dimension in das File schreiben
	fp << N << endl;
	// Eintraege in das File schreiben
	fp.precision(10);
	for (i = 0; i < N; i++)
		if (werte[i].abs() > epsilon)
			fp << i << "\t" << werte[i].re() << "\t" << werte[i].im() << endl;
	// File schliessen
	fp.close();
}






vector<CKomplex> Fourier_Hin_und_Rueck_Transformation(bool  Auswahl, vector<CKomplex> werte)
{
	int N = werte.size();
	const double pi = 3.14159265358979323846;
	vector<CKomplex> ergebnis;
	int Vorzeichen = -1;

	ergebnis.resize(N);


	if (Auswahl != 0)
	{
		Vorzeichen = 1;
	}

		for (size_t n = 0; n < N; n++)
		{
			CKomplex c_n(0, 0);

			double W = Vorzeichen *2 * pi * n/N;
			for (size_t k = 0; k < N; k++)
			{
				c_n = c_n + werte[k] * CKomplex(W * k);

			}

			c_n = (1. / sqrt(N)) * c_n;

			ergebnis[n] = c_n;

		}

	

	/*
	else
	{
		//Rücktranformation
		/*
		for (size_t k = 0; k < N; k++)
		{
			CKomplex f_k(0, 0);

			for (size_t n = 0; n < N; n++)
			{
				f_k = f_k + werte[n] * CKomplex((2 * pi * k * n) / N);
			}

			f_k = 1. / sqrt(N) * f_k;

			ergebnis.push_back(f_k);
		}

	}

	*/

	return ergebnis;
}






double abweichung_Komplex(vector<CKomplex> original_werte, vector<CKomplex> ruecktransformierte_werte)
{
	double abweichung = 0;
	double maximale_abweichung = 0;

	if (original_werte.size() == ruecktransformierte_werte.size())
	{
		for (size_t i = 0; i < original_werte.size(); i++)
		{
			abweichung = (original_werte[i] - ruecktransformierte_werte[i]).abs();

			if (abweichung > maximale_abweichung)
			{
				maximale_abweichung = abweichung;

			}

		}

	}

	else
	{
		throw "die Dimensionen sind untershiedlich!";

	}

	return maximale_abweichung;

}











