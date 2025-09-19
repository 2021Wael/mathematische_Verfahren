

#pragma once
#include "CMyVektor.h"



class C_DGLSolver
{
private:

	CMyVektor(*f_DGL_System)(CMyVektor y, double x);					// für das rechte Seite
	double  (*f_DGL_nterOrdnung)(CMyVektor y, double x);				//  für höhre Ordnung y^(n) = f(y,y',y'',..., y^(n-1),x)
	enum class DGL_typ
	{
		DGL_System, DGL_höhrer_Ordnung
	}typ;

	CMyVektor ableitung(CMyVektor y, double x);


public:

	C_DGLSolver(CMyVektor(*f) (CMyVektor y, double x));
	C_DGLSolver(double(*f)    (CMyVektor y, double x));


	CMyVektor euler(double x_start, double x_end, int schrittanzahl, CMyVektor y_start);
	CMyVektor heun(double x_start, double x_end, int  schrittanzahl, CMyVektor y_start);

	CMyVektor heun_3ter_Ordnung(double x_start, double x_end, int schrittanzahl, CMyVektor y_start);





};

CMyVektor dgl_system(CMyVektor y, double x);

double dgl_nterOrdnung(CMyVektor y, double x);



//Aufgabe 5

double DGL_infektion(CMyVektor y, double x);
double DGL_abweichung(CMyVektor parameter);
CMyVektor gradient_DGL_abweichung(CMyVektor x);
//CMyVektor lambda_und_u(CMyVektor y);






