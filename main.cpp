#include "Cane.h"
#include "SchedaCane.h"
#include "Preventivo.h"
#include "StoricoPreventivi.h"
#include <iostream>
#include <map>

using namespace std;

    int main(void)
    {
            int dialog;
            string nome,cognome,nomeCane,codiceFiscale,id;
            double peso;
            bool bfail=true;
            StoricoPreventivi storico(0);
            int i=1;

        ////////////////////////////////////////////

            map<string, double> listino[5];
            listino[0].emplace("toilettatura",13);
            listino[1].emplace("lavaggio",8);
            listino[2].emplace("stripping",10);
            listino[3].emplace("taglio",9);
            listino[4].emplace("detartarizzazione",5);
            
            

            cout<<"*************************"<<endl<<"C Caninet "<<endl<<"****************"<<endl;

            

        do{
            cout<<"--1 per registrare un cane e chiedere un preventivo  "<<endl<<"--2 per vedere la lista preventivi,"<<endl<<"--3 per eliminare un preventivo"<<endl<<"--0 per uscire dal programma"<<endl<<endl<<">";
            cin>>dialog;

            switch(dialog)
            {
                case 1:
                {
                    cout<<endl<<"-----inserisci il proprietario del cane--------"<<endl;
                                                           cout<<"nome: ";
                                                               cin>>nome;
                                                                   cout<<endl<<"Cognome: ";
                                                                       cin>>cognome;
                                                                           cout<<endl<<"codice fiscale: ";
                                                                               cin>>codiceFiscale;
                    Utente u(nome,cognome,codiceFiscale);


                    cout<<endl<<endl<<"----inserisci il nome cane il peso e il codice microcip-----------"<<endl;

                                                       cout<<endl<<"nome cane: ";
                                                           cin>>nomeCane;
                                                               cout<<endl<<"peso: ";
                                                                   cin>>peso;
                                                                       cout<<endl<<"id cane: ";
                                                                           cin>>id;
                    SchedaCane c(nomeCane,peso,id);

                    cout<<endl<<"---digitare il numero corrispondente al trattamento: "<<endl<<endl;

                    for(int k=0;k<5;k++)
                    {
                        cout<<"............................................."<<endl;
                        for( auto& [key, value]: listino[k])
                            cout<<i++<<" nome trattamento: "<<key<<" \t prezzo: "<<value<<endl;
                        cout<<"............................................."<<endl;
                    }
                    cout<<endl<<endl;
                    do{
                        cout<<"inserisci un numero comprsso tra 1 e 5"<<endl;
                        cin>>dialog;
                        if(dialog < 0 || dialog > 5 ){
                            bfail=true;
                            cout<<endl<<"*Errore inserimento"<<endl;
                        }
                        else bfail=false;
                    }while(bfail);
                    cout<<endl<<"*****************************"<<endl;
                    cout<<endl<<"Preventivo pronto!"<<endl;
                    storico.addPreventivo(new Preventivo(c,u,listino[dialog-1]));
                    cout<<endl<<"*****************************"<<endl;

                break;

                }


                case 2:
                {
                    if(storico.getDim()!=0){
                        cout<<endl<<"****************"<<endl;
                        storico.print();
                        cout<<endl<<"****************"<<endl;
                    }
                    else
                        cout<<endl<<endl<<"*Nessun preventivo presente in lista "<<endl<<endl<<endl;
                break;
                }

                case 3:
                {
                    if(storico.getDim()==0)
                        cout<<"nessun elemento da eliminare"<<endl<<endl<<endl;
                    else{
                        //cout<<"inserisic il numero del preventivo da eliminare dalla lista"<<endl;
                        storico.remuvePreventivo();
                    }
                break;
                }
                    

            }
        }while(dialog!=0);

    }

