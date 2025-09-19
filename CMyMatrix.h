

#pragma once
#include "CMyVektor.h"




class CMyMatrix
{
private:

	int zeile;
	int spalte;
	double* werte;



public:

	CMyMatrix(int x, int y);					// bestimmte dimension anlegen 
	~CMyMatrix();
	CMyMatrix(const CMyMatrix& kopie);

	CMyMatrix& operator=(const CMyMatrix& other);


	int get_matrix_spalte()const;
	int get_matrix_zeile()const;

	void set_matrix_komponent(int x, int y, double wert);

	double get_Matrix_komponent(int x, int y);


	CMyMatrix invers();



};

CMyVektor operator*(CMyMatrix A, CMyVektor x);

CMyMatrix jacobi(CMyVektor x, CMyVektor(*funktion)(CMyVektor x));


CMyVektor f_jacobi(CMyVektor x);

CMyVektor f_nullstelle(CMyVektor x);

CMyVektor nullstelle(CMyVektor startwert, CMyVektor(*funktion)(CMyVektor startwert));


//Aufgabe 4
CMyVektor gradient_f(CMyVektor x);



