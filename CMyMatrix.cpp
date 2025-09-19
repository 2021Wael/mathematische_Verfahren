#include "CMyMatrix.h"
#include <iostream>



CMyMatrix::CMyMatrix(int x, int y) : zeile(x), spalte(y), werte(new double[x * y]) {};


CMyMatrix :: ~CMyMatrix()
{
	delete[] werte;
}



CMyMatrix::CMyMatrix(const CMyMatrix& kopie)
{
	zeile = kopie.zeile;
	spalte = kopie.spalte;
	werte = new double[zeile * spalte];

	for (size_t i = 0; i < zeile * spalte; i++)
	{
		werte[i] = kopie.werte[i];

	}

}

CMyMatrix& CMyMatrix:: operator=(const CMyMatrix& other)
{


	if (this != &other)
	{
		delete[]werte;
		zeile = other.zeile;
		spalte = other.spalte;

		werte = new double[other.zeile * other.spalte];

		for (size_t i = 0; i < zeile * spalte; i++)
		{
			werte[i] = other.werte[i];

		}



	}

	return *this;

}

int CMyMatrix::get_matrix_spalte()const
{
	return spalte;
}
int CMyMatrix::get_matrix_zeile()const
{
	return zeile;
}



void CMyMatrix::set_matrix_komponent(int x, int y, double wert)
{
	int index = x * spalte + y;
	if (index < 0 || index >= spalte * zeile)
	{
		std::cout << "index zu gross";

		return;
	}

	werte[x * spalte + y] = wert;

}


double CMyMatrix::get_Matrix_komponent(int x, int y)
{
	return werte[x * spalte + y];		//Fehlerhandlung
}


CMyMatrix CMyMatrix::invers()
{
	double det_A;

	double a = this->get_Matrix_komponent(0, 0);
	double b = this->get_Matrix_komponent(0, 1);
	double c = this->get_Matrix_komponent(1, 0);
	double d = this->get_Matrix_komponent(1, 1);

	det_A = a * d - c * b;


	if (det_A == 0)
	{
		//std::cout << "Fehler Aufgetreten";
		throw "Fehler Aufgetreten. ";


	}

	else
	{
		double lambda = 1 / det_A;

		this->set_matrix_komponent(0, 0, lambda * d);
		this->set_matrix_komponent(0, 1, -b * lambda);
		this->set_matrix_komponent(1, 0, -c * lambda);
		this->set_matrix_komponent(1, 1, lambda * a);


		/*
		for (size_t i = 0; i < 2; i++)
		{
			for (size_t j = 0; j < 2; j++)
			{
				double zahl = lambda * this->get_Matrix_komponent(i, j);


				if (i == 0 && j == 1 || i == 1 && j == 0)
				{
					this-> set_matrix_komponent(i, j, -zahl);

				}

				else if (i == 0 && j == 0)
				{
					this->set_matrix_komponent(1, 1, zahl);

				}

				else
				{
					this->set_matrix_komponent(0, 0, d*lambda);

				}




			}
		}
	}

	return *this;
	*/

		return *this;
	}

}


CMyVektor operator*(CMyMatrix A, CMyVektor x)
{
	CMyVektor Vektor(x.get_dimension());
	//ODER CMyVektor Vektor(A.get_matrix_zeile());


	for (size_t i = 0; i < A.get_matrix_zeile(); i++)
	{
		double ergebnis = 0;

		for (size_t j = 0; j < x.get_dimension(); j++)
		{
			double teil_ergebnis = A.get_Matrix_komponent(i, j) * x.get_komponente_eines_vektors(j);
			ergebnis += teil_ergebnis;


		}

		Vektor.set_komponent_eines_vektors(i, ergebnis);


	}

	return Vektor;


}

//Aufgabe 2


CMyMatrix jacobi(CMyVektor x, CMyVektor(*funktion)(CMyVektor x))
{
	const double h = 1e-6;
	CMyVektor funkionswert = funktion(x);
	CMyMatrix Jf(funkionswert.get_dimension(), x.get_dimension());




	for (size_t i = 0; i < x.get_dimension(); i++)
	{
		CMyVektor kopie_x = x;
		double x_plus_h = kopie_x.get_komponente_eines_vektors(i) + h;

		kopie_x.set_komponent_eines_vektors(i, x_plus_h);

		CMyVektor f_h_wackel = funktion(kopie_x);

		CMyVektor zwischenergebnis(funkionswert.get_dimension());
		for (size_t j = 0; j < funkionswert.get_dimension(); j++)
		{
			double ableitung = f_h_wackel.get_komponente_eines_vektors(j) - funkionswert.get_komponente_eines_vektors(j);
			zwischenergebnis.set_komponent_eines_vektors(j, ableitung / h);
		}



		for (size_t j = 0; j < funkionswert.get_dimension(); j++)
		{
			Jf.set_matrix_komponent(j, i, zwischenergebnis.get_komponente_eines_vektors(j));

		}

	}

	return Jf;


}


CMyVektor f_jacobi(CMyVektor x)
{
	CMyVektor f(3);
	double x1 = x.get_komponente_eines_vektors(0);
	double x2 = x.get_komponente_eines_vektors(1);
	double x3 = x.get_komponente_eines_vektors(2);
	double x4 = x.get_komponente_eines_vektors(3);

	f.set_komponent_eines_vektors(0, x1 * x2 * exp(x3));
	f.set_komponent_eines_vektors(1, x2 * x3 * x4);
	f.set_komponent_eines_vektors(2, x4);



	return f;

}

CMyVektor nullstelle(CMyVektor startwert, CMyVektor(*funktion)(CMyVektor startwert))
{

	CMyVektor x0 = startwert;
	CMyMatrix ableitungsmatrix(funktion(startwert).get_dimension(), startwert.get_dimension());

	CMyVektor delta_X(startwert.get_dimension());
	CMyVektor X1(startwert.get_dimension());




	unsigned int counter = 0;
	while (funktion(x0).leange_des_vektors() > 1e-5 && counter < 50)
	{
		ableitungsmatrix = jacobi(x0, funktion).invers();

		delta_X = ableitungsmatrix * funktion(x0);

		for (size_t i = 0; i < X1.get_dimension(); i++)
		{
			//X1 = x0 - delta_X;
			double x = x0.get_komponente_eines_vektors(i) - delta_X.get_komponente_eines_vektors(i);
			X1.set_komponent_eines_vektors(i, x);
		}
		// x1 = x0 +deltaX * -1;


		x0 = X1;
		counter++;

	}
	return x0;


}

CMyVektor f_nullstelle(CMyVektor x)
{
	CMyVektor f(2);

	double X = x.get_komponente_eines_vektors(0);
	double Y = x.get_komponente_eines_vektors(1);

	f.set_komponent_eines_vektors(0, X * X * X * Y * Y * Y - 2 * Y);
	f.set_komponent_eines_vektors(1, X - 2);

	return f;
}

//Aufgabe 4
/*
CMyVektor gradient_f(CMyVektor x)
{

	double X1 = x.get_komponente_eines_vektors(0);
	double X2 = x.get_komponente_eines_vektors(1);

	CMyVektor grad(2);
	grad.set_komponent_eines_vektors(0, X2 * cos(X1 * X2) + cos(X1));
	grad.set_komponent_eines_vektors(1, X1 * cos(X1 * X2) - sin(X2));


	return grad;
}*/



CMyVektor gradient_f(CMyVektor x)
{

	return gradient(x, f);
}









