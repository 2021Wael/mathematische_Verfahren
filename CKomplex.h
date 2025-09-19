#pragma once
#include <vector>
#include <fstream>
#include <string>
using namespace std;




class CKomplex
{
private:
	double Re;
	double Im;

public:

	CKomplex() : Re(0.), Im(0.) {};
	CKomplex(double a, double b);

	CKomplex(double phi);

	double re()const;
	double im()const;

	double abs()const;



};

CKomplex operator+(CKomplex z1, CKomplex z2);
CKomplex operator-(CKomplex z1, CKomplex z2);
CKomplex operator*(CKomplex z1, CKomplex z2);
CKomplex operator*(CKomplex z, double lambda);
CKomplex operator*(double lambda, CKomplex z);


vector<CKomplex> werte_einlesen(const std::string dateiname);
void werte_ausgeben(const std::string dateiname, vector<CKomplex> werte, double epsilon);


std::vector<CKomplex> Fourier_Hin_und_Rueck_Transformation(bool Auswahl, std::vector<CKomplex> werte);
double abweichung_Komplex(std::vector<CKomplex> original_werte, std::vector<CKomplex> ruecktransformierte_werte);




//void fft(std::vector<CKomplex> werte);




