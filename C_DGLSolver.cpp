#include "C_DGLSolver.h"


//Aufgabe 1
//f_DGL_System
C_DGLSolver::C_DGLSolver(CMyVektor(*f)(CMyVektor y, double x)) : f_DGL_System(f), typ(DGL_typ::DGL_System) {};



//f_DGL_nterOrdnung
C_DGLSolver::C_DGLSolver(double(*f) (CMyVektor y, double x)) : f_DGL_nterOrdnung(f), typ(DGL_typ::DGL_höhrer_Ordnung) {};



//Aufgabe 2
CMyVektor C_DGLSolver::ableitung(CMyVektor y, double x)
{
	CMyVektor ergebniss(y.get_dimension());
	if (typ == DGL_typ::DGL_System)
	{
		ergebniss = f_DGL_System(y, x);

	}

	else
	{
		double komponent_n;

		for (size_t i = 0; i < y.get_dimension() - 1; i++)
		{
			ergebniss.set_komponent_eines_vektors(i, y.get_komponente_eines_vektors(i + 1));
		}

		komponent_n = f_DGL_nterOrdnung(y, x);
		ergebniss.set_komponent_eines_vektors(ergebniss.get_dimension() - 1, komponent_n);




	}

	return ergebniss;


};




//Aufgabe 3
CMyVektor C_DGLSolver::euler(double x_start, double x_end, int schrittanzahl, CMyVektor y_start)
{
	const double h = (x_end - x_start) / schrittanzahl;
	CMyVektor ergebnis(y_start.get_dimension());

	unsigned int counter = 0;
	while (counter < schrittanzahl)
	{


		y_start = y_start + h * ableitung(y_start, x_start);

		x_start = x_start + h;
		ergebnis = y_start;

		counter++;
	}

	return ergebnis;


}


CMyVektor C_DGLSolver::heun(double x_start, double x_end, int  schrittanzahl, CMyVektor y_start)
{
	const double h = (x_end - x_start) / schrittanzahl;


	//testweise euler-schritt -> y_test
	//y_mittel = 0.5(f(x0,y0)+f(x1,y1))
	//y_heun = y_start + h * y_mittel



	CMyVektor ergebnis(y_start.get_dimension());
	CMyVektor euler_schritt(y_start.get_dimension());

	CMyVektor f_x1_y1(y_start.get_dimension());
	CMyVektor f_x0_y0(y_start.get_dimension());

	CMyVektor y_mittel(y_start.get_dimension());
	CMyVektor y1_Heun(y_start.get_dimension());

	unsigned int counter = 0;
	while (counter < schrittanzahl)
	{
		euler_schritt = y_start + h * ableitung(y_start, x_start);				// y_test

		f_x1_y1 = ableitung(euler_schritt, x_start + h);


		f_x0_y0 = ableitung(y_start, x_start);


		y_mittel = 0.5 * (f_x0_y0 + f_x1_y1);

		y1_Heun = y_start + h * y_mittel;


		x_start = x_start + h;

		y_start = y1_Heun;

		ergebnis = y1_Heun;
		counter++;

	}



	return ergebnis;
}




//Aufgabe 4
CMyVektor dgl_system(CMyVektor y, double x)
{
	CMyVektor f(2);
	double y1 = y.get_komponente_eines_vektors(0);
	double y2 = y.get_komponente_eines_vektors(1);



	f.set_komponent_eines_vektors(0, 2 * y2 - x * y1);
	f.set_komponent_eines_vektors(1, y1 * y2 - 2 * x * x * x);

	return f;

}


double dgl_nterOrdnung(CMyVektor y, double x)
{

	double y0 = y.get_komponente_eines_vektors(0);
	double y1 = y.get_komponente_eines_vektors(1);
	double y2 = y.get_komponente_eines_vektors(2);



	return 2 * x * y1 * y2 + 2 * y0 * y0 * y1;

}




//Aufgabe 5

// globale Variable als Parameter für DGL_infektion
double lambda_global = 0.01;

// DGL erster Ordnung, die die Ausbreitung einer Infektion beschreibt
// benoetigt lambda_global als globale Variable
double DGL_infektion(CMyVektor y, double x)
{
	////////////////////////////////////////////////
	// TODO: Hier Ihre CMyVector-Zugriffsfunktion einsetzen
	////////////////////////////////////////////////
	double y_aktuell = y.get_komponente_eines_vektors(0);     // y.getKomponent(0)
	///////////////////////////////////////////////

	return lambda_global * y_aktuell * (1 - y_aktuell);
}

// Funktion zur Berechnung der Summe von quadratischen Abweichungen
// der DGL-Loesungen mit Parametern parameter zu beobachteten Werten
// IN: CMyVektor mit zwei Eintraegen.
double DGL_abweichung(CMyVektor parameter)
{
	CMyVektor m(7);
	////////////////////////////////////////////////
	// TODO: Hier Ihre individuellen Werte eintragen
	////////////////////////////////////////////////
	m.set_komponent_eines_vektors(0, 0.015);          // gemeldeter Anteil Woche 0
	m.set_komponent_eines_vektors(1, 0.034);          // gemeldeter Anteil Woche 1
	m.set_komponent_eines_vektors(2, 0.078);          // gemeldeter Anteil Woche 2
	m.set_komponent_eines_vektors(3, 0.126);          // gemeldeter Anteil Woche 3
	m.set_komponent_eines_vektors(4, 0.245);          // gemeldeter Anteil Woche 4
	m.set_komponent_eines_vektors(5, 0.427);          // gemeldeter Anteil Woche 5
	m.set_komponent_eines_vektors(6, 0.602);          // gemeldeter Anteil Woche 6
	///////////////////////////////////////////////

	double u;
	////////////////////////////////////////////////
	// TODO: Hier Ihre CMyVector-Zugriffsfunktion einsetzen
	////////////////////////////////////////////////
	lambda_global = parameter.get_komponente_eines_vektors(0);   // parameter.getKomponent(0)
	u = parameter.get_komponente_eines_vektors(1);				// parameter.getKomponent(1)
	///////////////////////////////////////////////

	// BEGINN: Berechnung der DGL-Lösung zu t=1,2,...,6

	C_DGLSolver solver(DGL_infektion);
	CMyVektor y(1);
	CMyVektor DGL_loes(7);	// Vektor mit DGL-Loesungen in Woche k
	// Startwert setzen
	////////////////////////////////////////////////
	// TODO: Hier Ihre CMyVector-Zugriffsfunktion einsetzen
	////////////////////////////////////////////////
	y.set_komponent_eines_vektors(0, u * m.get_komponente_eines_vektors(0));   // y.setKomponent(0) = u*m[0];
	///////////////////////////////////////////////
	DGL_loes.set_komponent_eines_vektors(0, u * m.get_komponente_eines_vektors(0));

	// die DGL sukzessive von Woche zu Woche lösen
	// Endwert der aktuellen Woche ist Startwert der neuen Woche
	double x_start, x_end;
	for (int i = 1; i <= 6; i++)
	{
		x_start = (double)(i - 1);
		x_end = (double)(i);
		y = solver.heun(x_start, x_end, 100, y);

		// berechneten Wert in DGL_loes ablegen
		////////////////////////////////////////////////
		// TODO: Hier Ihre CMyVector-Zugriffsfunktion einsetzen
		////////////////////////////////////////////////
		DGL_loes.set_komponent_eines_vektors(i, y.get_komponente_eines_vektors(0));   // y.getKomponent(0)
		///////////////////////////////////////////////
	}
	// ENDE: Berechnung der DGL-Lösung zu t=1,2,...,6

	// Summe der quadratischen Abweichungen berechnen
	double sum = 0;
	double hilf;
	for (int i = 0; i < 7; i++)
	{
		hilf = DGL_loes.get_komponente_eines_vektors(i) - m.get_komponente_eines_vektors(i);
		sum += hilf * hilf;
	}
	////////////////////////////////////////////////
	// Falls Sie keine explizite Methode zum
	// Minimieren haben, können Sie hier auch -sum
	// zurückgeben.
	////////////////////////////////////////////////
	return -sum;
}

// berechnet den Gradienten zu DGL_abweichung
// Diese Funktion kann dem Newton-Verfahren übergeben werden,
// um, wenn man in der Nähe der Extremstelle ist, schneller
// die Extremstelle anzunaehern.
CMyVektor gradient_DGL_abweichung(CMyVektor x)
{
	CMyVektor erg = gradient(x, DGL_abweichung);
	return erg;
}




CMyVektor C_DGLSolver::heun_3ter_Ordnung(double x_start, double x_end, int schrittanzahl, CMyVektor y_start)
{
	const double h = (x_end - x_start) / schrittanzahl;

	CMyVektor ergebnis(y_start.get_dimension());
	CMyVektor y1(y_start.get_dimension());
	CMyVektor y2(y_start.get_dimension());
	double x_test;

	unsigned int counter = 0;
	while (counter < schrittanzahl)
	{
		CMyVektor ableitung1 = ableitung(y_start, x_start);

		y1 = y_start + h * 1 / 3 * ableitung(y_start, x_start);

		x_test = x_start + 1. / 3 * h;

		CMyVektor ableitung2 = ableitung(y1, x_test);

		y2 = y_start + h * 2 / 3 * ableitung2;

		x_test = x_start + 2. / 3 * h;

		CMyVektor ableitung3 = ableitung(y2, x_test);

		y_start = y_start + h * (1. / 4 * ableitung1 + 3. / 4 * ableitung3);

		x_start = x_start + h;

		ergebnis = y_start;

		counter++;


	};

	return ergebnis;

};







