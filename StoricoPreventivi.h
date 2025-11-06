#ifndef _STORICOPREVENTIVI_H_
#define _STORICOPREVENTIVI_H_

#include <iostream>
#include <string>
#include "Cane.h"
#include "Preventivo.h"

         class StoricoPreventivi{
               
               
               Preventivo** lista;
               int dim;
               
               public:

               StoricoPreventivi(int);
               
               Preventivo* getStoricoPreventivi();
               void addPreventivo(Preventivo*);
               int getDim();
               void remuvePreventivo();
               
               
               virtual void print();
               
              ~StoricoPreventivi();
               
               
               };








#endif
