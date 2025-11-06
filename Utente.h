#ifndef _UTENTE_H_
#define _UTENTE_H_

#include <iostream>
#include <string>

    using namespace std;


    class Utente{

        string nome,cognome; 
        string codiceFiscale;
        
        

            public: 

            Utente(string,string,string);
            Utente(const Utente&);

            string getNome();
            string getCognome();
            string getCodiceFiscale();

            void setNome(string);
            void setCognome(string);
            void setCodiceFiscale(string);


            void toString();



    };

#endif

