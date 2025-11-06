#ifndef _PREVENTIVO_H_
#define _PREVENTIVO_H_
#include <iostream>
#include "Utente.h"
#include "Cane.h"
#include "SchedaCane.h"
#include <string>
#include <map>


    class Preventivo :  SchedaCane ,  Utente{
        
            
            
        int numeroPreventivo;
        double prezzoTrattamento;
        double prezzoFinale;

        public:
            
            Preventivo( SchedaCane&, Utente&,map<string,double>);
            double getPrezzoTrattamento();
            double getPrezzoFinale();
            int getNumeroPreventivo();

            void setNumeroPreventivo(int);
            void setPrezzoFinale(double);
            void setPrezzoTrattamento(double);
            
            
            virtual void toString() ;




    };
            

#endif
