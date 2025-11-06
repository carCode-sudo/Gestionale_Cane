#include "Cane.h"
#include <iostream>

using namespace std;

    Cane::Cane(string nomeCane,double peso,string id){
        this->nomeCane=nomeCane;
        this->peso=peso;
        this->id=id;
    }
Cane::Cane(const Cane &cane){
        this->nomeCane=cane.nomeCane;
        this->peso=cane.peso;
        this->id=cane.id;
    }

    string Cane::getNomeCane(){return nomeCane;}
    double Cane::getPeso(){return peso;}
    string Cane::getId(){return id;}
    
    void Cane::setNomeCane(string _nome){nomeCane=_nome;}
    void Cane::setPeso(double _peso){peso=_peso;}
    void Cane::setId(string _id){id=_id;}

    void Cane::toString(){

        cout<<"nome cane : "<<nomeCane<<endl<<"peso: "<<peso<<endl<<"ID: "<<id<<endl;
    }



