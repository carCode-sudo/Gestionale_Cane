#ifndef _CANE_H_
#define _CANE_H_

#include <iostream>
#include <string>

    using namespace std;



    class Cane{

        string nomeCane; 
        double peso;
        string id;

            public: 

            Cane(string,double,string);
            Cane(const Cane&);

            string getNomeCane();
            double getPeso();
            string getId();

            void setNomeCane(string);
            void setPeso(double);
            void setId(string);


            void toString();



    };

#endif

