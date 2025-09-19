#include "CMyVektor.h"
#include <cmath>
#include <iostream>








CMyVektor::CMyVektor(int d) : dimension(d), werte(new double[d]) {};

CMyVektor ::~CMyVektor()
{
	delete[] werte;
}

CMyVektor::CMyVektor(const CMyVektor& quelle)
{
	dimension = quelle.dimension;
	werte = new double[dimension];

	for (int i = 0; i < dimension; i++)
	{
		werte[i] = quelle.werte[i];
	}

}




CMyVektor& CMyVektor :: operator=(const CMyVektor& other)
{
	if (this != &other)
	{
		delete[] werte;

		dimension = other.dimension;

		werte = new double[other.dimension];

		for (size_t i = 0; i < other.dimension; i++)
		{
			werte[i] = other.werte[i];

		}

	}

	return *this;

}



int CMyVektor::get_dimension()const
{
	return dimension;
}


void CMyVektor::set_komponent_eines_vektors(int i, double wert)
{
	werte[i] = wert;

}

double CMyVektor::get_komponente_eines_vektors(int i)const
{
	if (i < 0 || i >= dimension)
	{
		throw "es gibt kein zahl an diese stelle. ";
	}

	return werte[i];

}

double CMyVektor::leange_des_vektors()
{
	double leange = 0;
	double x;
	for (rsize_t i = 0; i < dimension; i++)
	{
		x = werte[i] * werte[i];

		leange += x;
	}

	return sqrt(leange);
}








CMyVektor operator+(CMyVektor a, CMyVektor b)
{

	if (a.get_dimension() != b.get_dimension())
	{
		throw "vektoren haben unterschiedliche dimensionen ";
	}

	CMyVektor ergebniss(b.get_dimension());

	for (size_t i = 0; i < b.get_dimension(); i++)
	{
		double summe = a.get_komponente_eines_vektors(i) + b.get_komponente_eines_vektors(i);

		ergebniss.set_komponent_eines_vektors(i, summe);

	}

	return ergebniss;

}


CMyVektor operator*(double lambda, CMyVektor a)
{
	CMyVektor ergebniss(a.get_dimension());

	for (size_t i = 0; i < a.get_dimension(); i++)
	{
		double Vektor = lambda * a.get_komponente_eines_vektors(i);

		ergebniss.set_komponent_eines_vektors(i, Vektor);
	}

	return ergebniss;

}






CMyVektor gradient(CMyVektor x, double (*funktion)(CMyVektor x))
{
	const double  h = 1e-10;		// 10^-8

	double funktions_wert = funktion(x);

	CMyVektor gradient = x;

	double x_plus_h;
	double funktion_h_gewackelt;


	// nach x:  f(x+h,y) - f(x)/h
	// nach y:  f(x,y+h) - f(x)/h
	CMyVektor x_neu = x;

	for (size_t i = 0; i < x.get_dimension(); i++)
	{
		//x_neu = x;
		double x_wert = x.get_komponente_eines_vektors(i);

		x_plus_h = x_wert + h;

		x_neu.set_komponent_eines_vektors(i, x_plus_h);

		funktion_h_gewackelt = funktion(x_neu);

		x_neu.set_komponent_eines_vektors(i, x_wert);

		double ergebniss = (funktion_h_gewackelt - funktions_wert) / h;

		gradient.set_komponent_eines_vektors(i, ergebniss);

	}

	return gradient;


}





CMyVektor F_MAX(CMyVektor startwert, double (*funktion)(CMyVektor startwert), double lambda)
{
	size_t counter = 0;
	CMyVektor x1 = startwert;



	while (gradient(x1, funktion).leange_des_vektors() > 0.00001 && counter < 25)		//50 schritte für Aufgabe 4
	{
		CMyVektor  x_neu = x1;

		CMyVektor grad = gradient(x1, funktion);

		CMyVektor x_test = x1;





		x_neu = x1 + lambda * grad;



		if (funktion(x_neu) <= funktion(x1))

		{
			do
			{
				lambda = lambda / 2.0;



				x_test = x1 + lambda * grad;

			} while (funktion(x_test) <= funktion(x1));






			x1 = x_test;

		}

		else
		{
			

			x_test = x1 + 2. * grad;


			if (funktion(x_test) > funktion(x_neu))
			{
				x1 = x_test;

				lambda = 2. * lambda;
			}



			else
			{

				x1 = x_neu;

			}

		}
		/*
		std ::cout << "schritt: " << counter << std::endl;

		std:: cout << "X= ";
		for (size_t j = 0; j < x1.get_dimension(); j++)
		{
			std:: cout << x1.get_komponente_eines_vektors(j)<< " , ";
		}
		std::cout << std::endl;

		std:: cout << "lambda: " << lambda << std::endl;

		std:: cout << "f(x) = " << funktion(x1) << std:: endl;

		std::cout << "grad f(x) = ";
		for (int j = 0; j < grad.get_dimension(); j++)
		{
			std:: cout << grad.get_komponente_eines_vektors(j)<<" , ";
		}
		std:: cout <<std:: endl;


		std::cout << "||grad f(x)|| = " << grad.leange_des_vektors() << std::endl << std::endl;


		std::cout << "x_neu: ";
		for (size_t i = 0; i < x_neu.get_dimension(); i++)
		{
			std::cout << x_neu.get_komponente_eines_vektors(i)<<" , ";
		}
		std::cout << std::endl;


		std::cout << "f(x_neu) = " << funktion(x_neu) << std::endl << std::endl;

		std::cout << "x_test = ";
		for (size_t i = 0; i < x_test.get_dimension(); i++)
		{
			std::cout << x_test.get_komponente_eines_vektors(i)<<" , ";
		}
		std::cout << std::endl;


		std::cout << "f(x_test) = " << funktion(x_test) << std::endl << std::endl;

		*/

		counter++;
	}

	return x1;

}


double f(CMyVektor x)
{
	double X = x.get_komponente_eines_vektors(0);
	double Y = x.get_komponente_eines_vektors(1);

	return sin(X * Y) + sin(X) + cos(Y);

}

double g(CMyVektor x)
{
	double X1 = x.get_komponente_eines_vektors(0);
	double X2 = x.get_komponente_eines_vektors(1);
	double X3 = x.get_komponente_eines_vektors(2);




	return -(2 * X1 * X1 - 2 * X1 * X2 + X2 * X2 + X3 * X3 - 2 * X1 - 4 * X3);

}



//Aufagbe4

double abweichung(CMyVektor Parameter)
{


	CMyVektor X(7);
	CMyVektor Y(7);

	X.set_komponent_eines_vektors(0, -1.5);
	X.set_komponent_eines_vektors(1, -1);
	X.set_komponent_eines_vektors(2, -0.5);
	X.set_komponent_eines_vektors(3, 0);
	X.set_komponent_eines_vektors(4, 0.5);
	X.set_komponent_eines_vektors(5, 1);
	X.set_komponent_eines_vektors(6, 1.5);



	Y.set_komponent_eines_vektors(0, -1.1);
	Y.set_komponent_eines_vektors(1, -1.3);
	Y.set_komponent_eines_vektors(2, -1);
	Y.set_komponent_eines_vektors(3, -0.8);
	Y.set_komponent_eines_vektors(4, -0.5);
	Y.set_komponent_eines_vektors(5, -0.3);
	Y.set_komponent_eines_vektors(6, 0.7);




	double a = Parameter.get_komponente_eines_vektors(0);
	double b = Parameter.get_komponente_eines_vektors(1);
	double c = Parameter.get_komponente_eines_vektors(2);

	double sum = 0;
	double hilf;
	for (int i = 0; i < 7; i++)
	{
		//
		hilf = a * X.get_komponente_eines_vektors(i) * X.get_komponente_eines_vektors(i) + b * X.get_komponente_eines_vektors(i) + c - Y.get_komponente_eines_vektors(i);
		sum += hilf * hilf;
	}

	return -sum;

}






