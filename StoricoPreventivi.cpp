#include <iostream>
#include <string>
#include "StoricoPreventivi.h"
#include "Preventivo.h"

         using namespace std;
         
         StoricoPreventivi::StoricoPreventivi(int dim){
               lista= new Preventivo*[dim];
               this->dim=dim;
         }
         
         Preventivo* StoricoPreventivi::getStoricoPreventivi(){
                     return *lista;
         }
         
         int StoricoPreventivi::getDim(){return dim;}
         
         
         void StoricoPreventivi::addPreventivo(Preventivo* p){
                Preventivo** tmp=new Preventivo*[dim+1];
                for(int j=0;j<dim;j++){
                        tmp[j]=lista[j];
                        }
                tmp[dim]=p;
                dim++;
                lista=tmp;
              }


         void StoricoPreventivi::print(){
              cout<<"lista preventivi fatti fin ora"<<endl;
              for(int j=0;j<dim;j++){
                    cout<<"preventivo numero: "<<j+1<<endl;
                    lista[j]->toString();

              }
         }
              
              
         void StoricoPreventivi::remuvePreventivo(){
             int id;
             bool flag=false;
             int i=0;
             cout<<"inserisci id del preventivo da cancellare:  "<<endl<<">>";
             cin>>id;
                while(!flag && i<dim) {
                    if(lista[i]->getNumeroPreventivo() == id)
                     {
                        flag=true;
                        Preventivo** tmp= new Preventivo*[dim-1];
                            for(int j=0;j<dim;j++){
                                if(j<i)
                                    tmp[j]=lista[j];
                                else if(j>i)
                                    tmp[j]=lista[j+1];
                            }
                        lista =tmp;
                        dim--;
                    }
                    else
                        i++;
                }
             flag==false ? cout<<"nessun preventivo trovato con questo id"<<endl : cout<<endl<<endl<<"**************"<<endl<<"**Preventivo n: "<<id<<" eliminato"<<endl<<"**************";
         }



         StoricoPreventivi::~StoricoPreventivi(){delete []lista;}











         
