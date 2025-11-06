#include "Utente.h"
#include "SchedaCane.h"
#include <iostream>
using namespace std;

	Utente::Utente(string nome,string cognome,string codiceFiscale){
		this-> nome=nome;
		this-> cognome=cognome;
		this->codiceFiscale=codiceFiscale;
	}
        Utente::Utente(const Utente &utente){
		   nome=utente.nome;
           cognome=utente.cognome;
           codiceFiscale=utente.codiceFiscale;
	}
	
	
	void Utente::setNome(string _nome){
		nome=_nome;
	}
	void Utente::setCognome(string _cognome){
		cognome=_cognome;
	}
	
	void Utente::setCodiceFiscale(string cf){
		codiceFiscale=cf;
	}
	
	void Utente::toString(){
		cout<<"Nome: "<<nome<<endl<<"cognome: "<<cognome<<endl<<"codice fiscale: "<<codiceFiscale<<endl;
	}
	
