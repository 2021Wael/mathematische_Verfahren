#include <iostream>
#include <cmath>
#include "CMyVektor.h"
#include "CMyMatrix.h"
#include "C_DGLSolver.h"
#include "CKomplex.h"
#include "CZufall.h"
#include <fstream>   
#include <vector>
#include <string>
#include <time.h>
#include <stdlib.h>


using namespace std;


//#define _CRTDBG_MAP_ALLOC
//#include <crtdbg.h>



int main() {

    /*--------------------------------------------------------PRAKTIKUM 1----------------------------------------------------*/

    /*

    //startstelle zur funktion g
    CMyVektor startstelle_g(3);
    startstelle_g.set_komponent_eines_vektors(0, 0);
    startstelle_g.set_komponent_eines_vektors(1, 0);
    startstelle_g.set_komponent_eines_vektors(2, 0);

    //startstelle zur funktion f
    CMyVektor startstelle_f(2);
    startstelle_f.set_komponent_eines_vektors(0, 0.2);
    startstelle_f.set_komponent_eines_vektors(1, -2.1);




    //länge des vektors
    cout <<"Die laenge der Vektor betraegt: " <<Vektor_1.leange_des_vektors();
    cout <<endl;
    cout <<"--------------------------------------\n";




    //Addition
    CMyVektor Summe= Vektor + Vektor_1;

    cout <<"Die Summe der Vektoren lautet: \n";
    for (size_t i = 0; i < Summe.get_dimension(); i++)
    {
        cout <<"|";
        cout << Summe.get_komponente_eines_vektors(i);
        cout <<"|";
        cout<< endl;
    }
    cout << "----------------------------------\n";




    //sklare multiplikation
    const double lambda = 5;
    CMyVektor skalare_multiplikation= lambda * Vektor;

    cout <<"Die Skalaremultiplikation sieht so aus: \n";
    for (size_t i = 0; i < skalare_multiplikation.get_dimension(); i++)
    {
        cout <<"|";
        cout << skalare_multiplikation.get_komponente_eines_vektors(i);
        cout <<"|";
        cout<< endl;
    }
    cout << "----------------------------------\n";




    //gradient
    CMyVektor grad = gradient(Vektor_1,f);          //vektor = gleichung
    cout << "der Gradient lautet: \n";
    for (size_t i = 0; i < grad.get_dimension(); i++)
    {
       cout << grad.get_komponente_eines_vektors(i) <<endl;
    }

    cout <<"------------------------------------\n";



    //gradientenverfahren

    double lambda_2 = 0.1;


    CMyVektor gradientenverfahren = F_MAX(startstelle_g, g, lambda_2);





    //Aufgabe 4
    double lambda2 = 0.1;
    CMyVektor startwert(3);

    startwert.set_komponent_eines_vektors(0, 0.);
    startwert.set_komponent_eines_vektors(1, 0.);
    startwert.set_komponent_eines_vektors(2, 0.);


    CMyVektor gleichung = F_MAX(startwert, abweichung, lambda2);


    */

    /*-----------------------------------------------------------PRAKTIKUM 2 (Newton_Verfahren) -----------------------------------------------------*/


    /*
    //Aufgabe 1
    CMyMatrix Matrix(2, 2);

    Matrix.set_matrix_komponent(0, 0, 2);
    Matrix.set_matrix_komponent(0,1,-3);
    Matrix.set_matrix_komponent(1,0,1);
    Matrix.set_matrix_komponent(1, 1, 5);

    Matrix.invers();

    for (size_t i = 0; i < 2; i++)
    {

        for (size_t j = 0; j < 2; j++)
        {
           double x = Matrix.get_Matrix_komponent(i, j);
           Matrix.set_matrix_komponent(i, j, x);

           std::cout << x << std::endl;

        }

    }
    std::cout << std::endl<<std::endl;



    //Matrix-Vektor-Multiplikation

    CMyVektor Ergebnis_vektor(2);
    CMyVektor Vektor(2);

    Vektor.set_komponent_eines_vektors(0, 2);
    Vektor.set_komponent_eines_vektors(1, 2);

    Ergebnis_vektor = Matrix * Vektor;


    for (size_t i = 0; i < Vektor.get_dimension(); i++)
    {
        std::cout << Ergebnis_vektor.get_komponente_eines_vektors(i) << std::endl;

    }
    */


    /*
    //Aufageb 2     (Jacobi-Matrix)
    CMyVektor X(4);
    X.set_komponent_eines_vektors(0, 1);
    X.set_komponent_eines_vektors(1, 2);
    X.set_komponent_eines_vektors(2, 0);
    X.set_komponent_eines_vektors(3, 3);

    CMyMatrix Jf = jacobi(X, f_jacobi);

    for (size_t i = 0; i < Jf.get_matrix_zeile(); i++)
    {
        for (size_t j = 0; j < Jf.get_matrix_spalte(); j++)
        {
            std::cout << Jf.get_Matrix_komponent(i, j)<<"\t";
        }

        std::cout << std::endl;

    }
    */

    /*

    //Augabe 3 (Newtonverfahren)
    CMyVektor startwert(2);
    startwert.set_komponent_eines_vektors(0, 1);
    startwert.set_komponent_eines_vektors(1, 1);


    CMyVektor n0 = nullstelle(startwert, f_nullstelle);

    for (size_t i = 0; i < n0.get_dimension(); i++)
    {
        std::cout << n0.get_komponente_eines_vektors(i);
       std::cout <<std:: endl;
    }
    */




    //Aufgabe 4 (Extrempunkt)
/*
    CMyVektor startwert_gradient(2);
    startwert_gradient.set_komponent_eines_vektors(0, 0.2);
    startwert_gradient.set_komponent_eines_vektors(1, -2.1);



    CMyVektor startstelle(2);
    startstelle.set_komponent_eines_vektors(0, -1.7);
    startstelle.set_komponent_eines_vektors(1, -0.6);


    CMyVektor ergebniss = nullstelle(startstelle, gradient_f);

    for (size_t i = 0; i < ergebniss.get_dimension(); i++)
    {
        std::cout << ergebniss.get_komponente_eines_vektors(i);
        std::cout << std::endl;

    }

    */


    /*-----------------------------------------------------------PRAKTIKUM 3 (Euler UND Heunverfahren)-------------------------------------------*/
    /*
    CMyVektor y_start(2);
    y_start.set_komponent_eines_vektors(0, 0);
    y_start.set_komponent_eines_vektors(1, 1);

    double x_start = 0;
    double x_end = 2;
    unsigned int schrittanzahl = 100;


    C_DGLSolver DGL(dgl_system);


     CMyVektor ergebnis_euler = DGL.euler( x_start,  x_end,  schrittanzahl,y_start);


     for (size_t i = 0; i < ergebnis_euler.get_dimension(); i++)
     {
         std::cout << ergebnis_euler.get_komponente_eines_vektors(i);
         std::cout <<std:: endl;

     }

     std::cout <<std:: endl;




     CMyVektor ergebnis_heun = DGL.heun(x_start, x_end, schrittanzahl, y_start);

     for (size_t i = 0; i < ergebnis_heun.get_dimension(); i++)
     {
         std::cout << ergebnis_heun.get_komponente_eines_vektors(i);
         std::cout << std::endl;

     }


     */

     /*
     std::cout << 1. / 4;
     std::cout <<std:: endl;

     CMyVektor y_start(3);
     y_start.set_komponent_eines_vektors(0, 1);
     y_start.set_komponent_eines_vektors(1, -1);
     y_start.set_komponent_eines_vektors(2, 2);

     double x_start = 1.;
     double x_end = 2.;

     C_DGLSolver DGL(dgl_nterOrdnung);


     //euler approx
     std ::cout << "heuen3 approx\n";
     for (int schrittanzahl = 10; schrittanzahl <= 10000; schrittanzahl *=10)
     {


         std::cout << DGL.heun_3ter_Ordnung(x_start, x_end, schrittanzahl, y_start).get_komponente_eines_vektors(0) - 0.5;


         std::cout << std::endl;
     }

     std::cout << std::endl;



     //heun approx
     std::cout << "heun approx\n";
     for (int i = 10; i <= 10000; i *= 10)
     {

         std::cout << DGL.heun(x_start, x_end, i, y_start).get_komponente_eines_vektors(0) - 0.5;

         std::cout << std::endl;

     }


     */


     //Aufgabe 5

     /*
     CMyVektor startwert(2);
     startwert.set_komponent_eines_vektors(0, 1);
     startwert.set_komponent_eines_vektors(1, 1);


     CMyVektor N = nullstelle(startwert, gradient_DGL_abweichung);

     for (size_t i = 0; i < N.get_dimension(); i++)
     {
         std::cout << N.get_komponente_eines_vektors(i);
         std::cout << std::endl;
     }



     */


     /*--------------------------------------------------------Praktikum 4------------------------------------------------*/



     /*
     CKomplex z1(2, -3);   // 2 - 3j
     CKomplex z2(1, -2);  // 1 - 2j

     CKomplex summe = z1 + z2;
     CKomplex differenz = z2 - z1;
     CKomplex produkt = z1 * z2;
     CKomplex skaliert = z1 * 2.0;


     std::cout << summe.re() << " , " << summe.im() << std::endl;
     std::cout << differenz.re() << " , " << differenz.im() << std::endl;
     std::cout << produkt.re() << " , " << produkt.im() << std::endl;
     std::cout << skaliert.re() << " , " << skaliert.im() << std::endl;

     std::cout << "betrag ist: " << z1.abs() << std::endl;

      std:: cout << CKomplex(0).re() << " , " << CKomplex(0).im();
     */

     /*-----------------------------------------------Daten original 1---------------------------------------------*/

     /*
     std::string pfad = "C:/Users/waela/Desktop/mathe_praktikum/praktikum_1/hin_und_rueck_trafo_neu/";
     std::string Daten_original1 = pfad + "Daten original1.txt";

     std::vector<CKomplex>  eingelesene_Daten_original1 = werte_einlesen(Daten_original1);
     std::vector<CKomplex> Hin_trafo_Daten = Fourier_Hin_und_Rueck_Transformation(false, eingelesene_Daten_original1);

     //daten speichern

     std::string  hin_trafo_0 = pfad + "hin_trafo_Daten original1_epsilon_default.txt";
     werte_ausgeben(hin_trafo_0, Hin_trafo_Daten, -1.0);

     std::string hin_trafo_1 = pfad + "hin_trafo_Daten original1_epsilon_0.001.txt";
     werte_ausgeben(hin_trafo_1, Hin_trafo_Daten, 0.001);

     std::string hin_trafo_2 = pfad + "hin_trafo_Daten original1_epsilon_0.01.txt";
     werte_ausgeben(hin_trafo_2, Hin_trafo_Daten, 0.01);

     std::string hin_trafo_3 = pfad + "hin_trafo_Daten original1_epsilon_0.1.txt";
     werte_ausgeben(hin_trafo_3, Hin_trafo_Daten, 0.1);

     std::string hin_trafo_4 = pfad + "hin_trafo_Daten original1_epsilon_1.txt";
     werte_ausgeben(hin_trafo_4, Hin_trafo_Daten, 1.);



     //Rücktrafo

     std::vector<CKomplex>  eingelesene_Daten_hin_trafo_0 = werte_einlesen(hin_trafo_0);
     std::vector<CKomplex> rueck_trafo_Daten_0 = Fourier_Hin_und_Rueck_Transformation(true, eingelesene_Daten_hin_trafo_0);
     std::string rueck_trafo_0 = pfad + "rueck_trafo_Daten original1_epsilon_default.txt";
     werte_ausgeben(rueck_trafo_0, rueck_trafo_Daten_0, -1.0);
     cout << "max. Abweichung bei standard epsilon: " << abweichung_Komplex(eingelesene_Daten_original1, rueck_trafo_Daten_0) << endl;


     std::vector<CKomplex>  eingelesene_Daten_hin_trafo_1 = werte_einlesen(hin_trafo_1);
     std::vector<CKomplex> rueck_trafo_Daten_1 = Fourier_Hin_und_Rueck_Transformation(true, eingelesene_Daten_hin_trafo_1);
     std::string rueck_trafo_1 = pfad + "rueck_trafo_Daten original1_epsilon_0.001.txt";
     werte_ausgeben(rueck_trafo_1, rueck_trafo_Daten_1, -1.0);
     cout << "max. Abweichung bei  epsilon=0.001: " << abweichung_Komplex(eingelesene_Daten_original1, rueck_trafo_Daten_1) << endl;



     std::vector<CKomplex>  eingelesene_Daten_hin_trafo_2 = werte_einlesen(hin_trafo_2);
     std::vector<CKomplex> rueck_trafo_Daten_2 = Fourier_Hin_und_Rueck_Transformation(true, eingelesene_Daten_hin_trafo_2);
     std::string rueck_trafo_2 = pfad + "rueck_trafo_Daten original1_epsilon_0.01.txt";
     werte_ausgeben(rueck_trafo_2, rueck_trafo_Daten_2, -1.0);
     cout << "max. Abweichung bei epsilon= 0.01: " << abweichung_Komplex(eingelesene_Daten_original1, rueck_trafo_Daten_2) << endl;



     std::vector<CKomplex>  eingelesene_Daten_hin_trafo_3 = werte_einlesen(hin_trafo_3);
     std::vector<CKomplex> rueck_trafo_Daten_3 = Fourier_Hin_und_Rueck_Transformation(true, eingelesene_Daten_hin_trafo_3);
     std::string rueck_trafo_3 = pfad + "rueck_trafo_Daten original1_epsilon_0.1.txt";
     werte_ausgeben(rueck_trafo_3, rueck_trafo_Daten_3, -1.0);
     cout << "max. Abweichung bei epsilon= 0.1: " << abweichung_Komplex(eingelesene_Daten_original1, rueck_trafo_Daten_3) << endl;




     std::vector<CKomplex>  eingelesene_Daten_hin_trafo_4 = werte_einlesen(hin_trafo_4);
     std::vector<CKomplex> rueck_trafo_Daten_4 = Fourier_Hin_und_Rueck_Transformation(true, eingelesene_Daten_hin_trafo_4);
     std::string rueck_trafo_4 = pfad + "rueck_trafo_Daten original1_epsilon_1.txt";
     werte_ausgeben(rueck_trafo_4, rueck_trafo_Daten_4, -1.0);
     cout << "max. Abweichung bei epsilon= 1: " << abweichung_Komplex(eingelesene_Daten_original1, rueck_trafo_Daten_4) << endl;

     
     
     */

     /*-----------------------------------------------------------Daten original 2-------------------------------------------*/
     /*
     std::string pfad = "C:/Users/waela/Desktop/mathe_praktikum/praktikum_1/hin_und_rueck_trafo_neu/";
     std::string Daten_original2 = pfad + "Daten original2.txt";

     std::vector<CKomplex>  eingelesene_Daten_original2 = werte_einlesen(Daten_original2);
     std::vector<CKomplex> Hin_trafo_Daten = Fourier_Hin_und_Rueck_Transformation(false, eingelesene_Daten_original2);

     //daten speichern
     std::string  hin_trafo_0 = pfad + "hin_trafo_Daten original2_epsilon_default.txt";
     werte_ausgeben(hin_trafo_0, Hin_trafo_Daten, -1.0);

     std::string hin_trafo_1 = pfad + "hin_trafo_Daten original2_epsilon_0.001.txt";
     werte_ausgeben(hin_trafo_1, Hin_trafo_Daten, 0.001);

     std::string hin_trafo_2 = pfad + "hin_trafo_Daten original2_epsilon_0.01.txt";
     werte_ausgeben(hin_trafo_2, Hin_trafo_Daten, 0.01);

     std::string hin_trafo_3 = pfad + "hin_trafo_Daten original2_epsilon_0.1.txt";
     werte_ausgeben(hin_trafo_3, Hin_trafo_Daten, 0.1);

     std::string hin_trafo_4 = pfad + "hin_trafo_Daten original2_epsilon_1.txt";
     werte_ausgeben(hin_trafo_4, Hin_trafo_Daten, 1.);



     //Rücktrafo
     std::vector<CKomplex>  eingelesene_Daten_hin_trafo_0 = werte_einlesen(hin_trafo_0);
     std::vector<CKomplex> rueck_trafo_Daten_0 = Fourier_Hin_und_Rueck_Transformation(true, eingelesene_Daten_hin_trafo_0);
     std::string rueck_trafo_0 = pfad + "rueck_trafo_Daten original2_epsilon_default.txt";
     werte_ausgeben(rueck_trafo_0, rueck_trafo_Daten_0, -1.0);
     cout << "max. Abweichung bei epsilon_default: " << abweichung_Komplex(eingelesene_Daten_original2, rueck_trafo_Daten_0) << endl;


     std::vector<CKomplex>  eingelesene_Daten_hin_trafo_1 = werte_einlesen(hin_trafo_1);
     std::vector<CKomplex> rueck_trafo_Daten_1 = Fourier_Hin_und_Rueck_Transformation(true, eingelesene_Daten_hin_trafo_1);
     std::string rueck_trafo_1 = pfad + "rueck_trafo_Daten original2_epsilon_0.001.txt";
     werte_ausgeben(rueck_trafo_1, rueck_trafo_Daten_1, -1.0);
     cout << "max. Abweichung bei epsilon= 0.001: " << abweichung_Komplex(eingelesene_Daten_original2, rueck_trafo_Daten_1) << endl;



     std::vector<CKomplex>  eingelesene_Daten_hin_trafo_2 = werte_einlesen(hin_trafo_2);
     std::vector<CKomplex> rueck_trafo_Daten_2 = Fourier_Hin_und_Rueck_Transformation(true, eingelesene_Daten_hin_trafo_2);
     std::string rueck_trafo_2 = pfad + "rueck_trafo_Daten original2_epsilon_0.01.txt";
     werte_ausgeben(rueck_trafo_2, rueck_trafo_Daten_2, -1.0);
     cout << "max. Abweichung bei epsilon= 0.01: " << abweichung_Komplex(eingelesene_Daten_original2, rueck_trafo_Daten_2) << endl;



     std::vector<CKomplex>  eingelesene_Daten_hin_trafo_3 = werte_einlesen(hin_trafo_3);
     std::vector<CKomplex> rueck_trafo_Daten_3 = Fourier_Hin_und_Rueck_Transformation(true, eingelesene_Daten_hin_trafo_3);
     std::string rueck_trafo_3 = pfad + "rueck_trafo_Daten original2_epsilon_0.1.txt";
     werte_ausgeben(rueck_trafo_3, rueck_trafo_Daten_3, -1.0);
     cout << "max. Abweichung bei epsilon= 0.1: " << abweichung_Komplex(eingelesene_Daten_original2, rueck_trafo_Daten_3) << endl;




     std::vector<CKomplex>  eingelesene_Daten_hin_trafo_4 = werte_einlesen(hin_trafo_4);
     std::vector<CKomplex> rueck_trafo_Daten_4 = Fourier_Hin_und_Rueck_Transformation(true, eingelesene_Daten_hin_trafo_4);
     std::string rueck_trafo_4 = pfad + "rueck_trafo_Daten original2_epsilon_1.txt";
     werte_ausgeben(rueck_trafo_4, rueck_trafo_Daten_4, -1.0);
     cout << "max. Abweichung bei epsilon= 1: " << abweichung_Komplex(eingelesene_Daten_original2, rueck_trafo_Daten_4) << endl;

     */


     /*-----------------------------------Aufgabe5--------------------------------------------*/

     /*
     std::string pfad = "C:/Users/waela/Desktop/mathe_praktikum/praktikum_1/hin_und_rueck_trafo_neu/";
     std::string Auto_original = pfad + "bmw.txt";

     std::vector<CKomplex>  eingelesene_Auto_Daten = werte_einlesen(Auto_original);
     //fft(eingelesene_Auto_Daten);//
     std::vector<CKomplex> Hin_trafo_Daten = Fourier_Hin_und_Rueck_Transformation(false, eingelesene_Auto_Daten);


     //daten speichern
     std::string  hin_trafo_0 = pfad + "hin_trafo_Daten bmw_epsilon_default.txt";
     werte_ausgeben(hin_trafo_0, Hin_trafo_Daten, -1.0);

     std::string hin_trafo_1 = pfad + "hin_trafo_Daten bmw_epsilon_10.txt";
     werte_ausgeben(hin_trafo_1, Hin_trafo_Daten, 10);

     std::string hin_trafo_2 = pfad + "hin_trafo_Daten bmw_epsilon_30.txt";
     werte_ausgeben(hin_trafo_2, Hin_trafo_Daten, 30);

     std::string hin_trafo_3 = pfad + "hin_trafo_Daten bmw_epsilon_100.txt";
     werte_ausgeben(hin_trafo_3, Hin_trafo_Daten, 100);

     std::string hin_trafo_4 = pfad + "hin_trafo_Daten bmw_epsilon_300.txt";
     werte_ausgeben(hin_trafo_4, Hin_trafo_Daten,300);

     std::string hin_trafo_5 = pfad + "hin_trafo_Daten bmw_epsilon_1000.txt";
     werte_ausgeben(hin_trafo_5, Hin_trafo_Daten, 1000);


     //Rücktrafo
     std::vector<CKomplex>  eingelesene_Daten_hin_trafo_0 = werte_einlesen(hin_trafo_0);
     //fft(eingelesene_Daten_hin_trafo_0);
     std::vector<CKomplex> rueck_trafo_Daten_0 = Fourier_Hin_und_Rueck_Transformation(true, eingelesene_Daten_hin_trafo_0);
     std::string rueck_trafo_0 = pfad + "rueck_trafo_Daten bmw_epsilon_default.txt";
     werte_ausgeben(rueck_trafo_0, rueck_trafo_Daten_0, -1.0);
     //cout << "max. Abweichung bei epsilon_default: " << abweichung_Komplex(eingelesene_Auto_Daten, rueck_trafo_Daten_0) << endl;


     std::vector<CKomplex>  eingelesene_Daten_hin_trafo_1 = werte_einlesen(hin_trafo_1);
     //fft(eingelesene_Daten_hin_trafo_1);
     std::vector<CKomplex> rueck_trafo_Daten_1 = Fourier_Hin_und_Rueck_Transformation(true, eingelesene_Daten_hin_trafo_1);
     std::string rueck_trafo_1 = pfad + "rueck_trafo_Daten bmw_epsilon_10.txt";
     werte_ausgeben(rueck_trafo_1, rueck_trafo_Daten_1, -1.0);
     //cout << "max. Abweichung bei epsilon= 10: " << abweichung_Komplex(eingelesene_Auto_Daten, rueck_trafo_Daten_1) << endl;



     std::vector<CKomplex>  eingelesene_Daten_hin_trafo_2 = werte_einlesen(hin_trafo_2);
     //fft(eingelesene_Daten_hin_trafo_2);
     std::vector<CKomplex> rueck_trafo_Daten_2 = Fourier_Hin_und_Rueck_Transformation(true, eingelesene_Daten_hin_trafo_2);
     std::string rueck_trafo_2 = pfad + "rueck_trafo_Daten bmw_epsilon_30.txt";
     werte_ausgeben(rueck_trafo_2, rueck_trafo_Daten_2, -1.0);
     //cout << "max. Abweichung bei epsilon= 30: " << abweichung_Komplex(eingelesene_Auto_Daten, rueck_trafo_Daten_2) << endl;



     std::vector<CKomplex>  eingelesene_Daten_hin_trafo_3 = werte_einlesen(hin_trafo_3);
     //fft(eingelesene_Daten_hin_trafo_3);
     std::vector<CKomplex> rueck_trafo_Daten_3 = Fourier_Hin_und_Rueck_Transformation(true, eingelesene_Daten_hin_trafo_3);
     std::string rueck_trafo_3 = pfad + "rueck_trafo_Daten bmw_epsilon_100.txt";
     werte_ausgeben(rueck_trafo_3, rueck_trafo_Daten_3, -1.0);
     //cout << "max. Abweichung bei epsilon= 100: " << abweichung_Komplex(eingelesene_Auto_Daten, rueck_trafo_Daten_3) << endl;




     std::vector<CKomplex>  eingelesene_Daten_hin_trafo_4 = werte_einlesen(hin_trafo_4);
     //fft(eingelesene_Daten_hin_trafo_4);
     std::vector<CKomplex> rueck_trafo_Daten_4 = Fourier_Hin_und_Rueck_Transformation(true, eingelesene_Daten_hin_trafo_4);
     std::string rueck_trafo_4 = pfad + "rueck_trafo_Daten bmw_epsilon_300.txt";
     werte_ausgeben(rueck_trafo_4, rueck_trafo_Daten_4, -1.0);
     //cout << "max. Abweichung bei epsilon= 300: " << abweichung_Komplex(eingelesene_Auto_Daten, rueck_trafo_Daten_4) << endl;


     std::vector<CKomplex>  eingelesene_Daten_hin_trafo_5 = werte_einlesen(hin_trafo_5);
     //fft(eingelesene_Daten_hin_trafo_5);
     std::vector<CKomplex> rueck_trafo_Daten_5 = Fourier_Hin_und_Rueck_Transformation(true, eingelesene_Daten_hin_trafo_5);
     std::string rueck_trafo_5 = pfad + "rueck_trafo_Daten bmw_epsilon_1000.txt";
     werte_ausgeben(rueck_trafo_5, rueck_trafo_Daten_5, -1.0);
     //cout << "max. Abweichung bei epsilon= 1000: " << abweichung_Komplex(eingelesene_Auto_Daten, rueck_trafo_Daten_5) << endl;

     */









/*--------------------------------------------------------------------- Praktikum 5 ----------------------------------------------------------- */

   // srand(time(NULL));
    
    CZufall Zufall;
    CZufall Zufall1;
    /*
    for (size_t i = 0; i < length; i++)
    {
        Zufall.initialisiere(3);

        Zufall.test(3, 7, 10000);
    }
    */
    
    Zufall.initialisiere(3);
    Zufall.test(3, 7, 10000);

    cout << endl;

    Zufall.initialisiere(4);
    Zufall.test(3, 7, 10000);

    cout << endl;
    
    Zufall.initialisiere(3);
    Zufall.test(3, 7, 10000);
    cout << endl;


    Zufall.initialisiere(time(NULL));
    Zufall.test(3, 7, 10000000);

    cout << endl;

    Zufall.initialisiere(time(NULL));
    Zufall.test(3, 7, 10000000);


    cout << endl;

    Zufall.initialisiere(time(NULL));
    Zufall.test(3, 7, 10000000);
    cout << endl;


    Zufall.test_falsch(3, 7, 10000);
    cout << endl;
    Zufall.test_falsch(3, 7, 10000);
    cout << endl;
    Zufall.test_falsch(3, 7, 10000);
    
    
    
    


    monte_carlo_poker(1000000,52,13,7);






    return 0;
}









