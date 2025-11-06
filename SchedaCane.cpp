
#include "Cane.h"
#include "SchedaCane.h"
#include <iostream>
using namespace std;

	SchedaCane::SchedaCane(string nome,double peso,string id): Cane(nome,peso,id){

        if(peso<=10)
            categoria=piccola;

            else if(peso>10 && peso<=30)
            categoria=media;

                else
                categoria=grande;
	
	}


    string SchedaCane::getCategoria(){

            switch(categoria)
            {
                case piccola:

                    return "piccola";
                       
                case media:
                    return "media";
  
            }
        return "grande";
        
     }


    void SchedaCane::toString(){
        Cane::toString();
        cout<<"categoria: ";
        switch(categoria)
            {
                case piccola:
                    cout<<"piccola "<<endl;
                    break;
                case media:
                    cout<<"media"<<endl;
                    break;
                case grande:
                    cout<<"grande"<<endl;
                    
  
            }
        }



































