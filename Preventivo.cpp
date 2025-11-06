#include "SchedaCane.h"
#include "Utente.h"
#include "Preventivo.h"
#include <iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

    Preventivo::Preventivo( SchedaCane &sc, Utente &u,map<string,double> prezzo):SchedaCane(sc) ,Utente(u)
    {
        for(auto &p :prezzo)
            prezzoTrattamento=p.second;
         
        if(sc.getCategoria()=="piccola")
           prezzoFinale=prezzoTrattamento;
        else if(sc.getCategoria()=="media")
               prezzoFinale=prezzoTrattamento*1,5;
        else
            prezzoFinale=prezzoTrattamento*2;
                   
        srand(time(NULL));
        numeroPreventivo=rand()%100+1+rand()%100+1/rand()%66+1;
    }

        void Preventivo::toString() {
            cout<<endl<<"**********************************"<<endl;
            cout<<"Numero preventivo: "<<numeroPreventivo<<endl;
            Utente::toString();
            SchedaCane::toString();
            cout<<"Prezzo del trattamento in base alla taglia del cane :"<<prezzoFinale;
            cout<<endl<<"****************************************************"<<endl;
         
        }

       
        
        double Preventivo::getPrezzoFinale(){return prezzoFinale;}
        double Preventivo::getPrezzoTrattamento(){return prezzoTrattamento;}
        int Preventivo::getNumeroPreventivo(){return numeroPreventivo;}

        void Preventivo::setNumeroPreventivo(int n){ numeroPreventivo=n;} 
        void Preventivo::setPrezzoTrattamento(double _prezzo){prezzoTrattamento=_prezzo;}
        void Preventivo::setPrezzoFinale(double _prezzo){prezzoFinale=_prezzo;}
        
        
