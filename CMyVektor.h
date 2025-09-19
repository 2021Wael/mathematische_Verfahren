
#pragma once


class CMyVektor
{
private:
	int dimension;
	double* werte;

public:

	CMyVektor(int d);
	~CMyVektor();
	CMyVektor(const CMyVektor& kopie);

	CMyVektor& operator=(const CMyVektor& other);




	int get_dimension()const;
	double get_komponente_eines_vektors(int i)const;

	void set_komponent_eines_vektors(int i, double wert);

	double leange_des_vektors();


};






CMyVektor operator+(CMyVektor a, CMyVektor b);		//vektor addition

CMyVektor operator*(double lambda, CMyVektor a);	//sklara multiplikation

CMyVektor gradient(CMyVektor x, double (*funktion)(CMyVektor x));


CMyVektor F_MAX(CMyVektor startwert, double (*funktion)(CMyVektor startwert), double lambda = 1.);

double f(CMyVektor x);
double g(CMyVektor x);

double abweichung(CMyVektor Parameter);






