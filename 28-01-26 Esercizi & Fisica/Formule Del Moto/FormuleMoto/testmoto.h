#ifndef TESTMOTO_H_INCLUDED
#define TESTMOTO_H_INCLUDED
#include <iostream>
#include <math.h>
#include "Moto.h"

//--- Controllo risultati con val da 0 a 100, se neg allora test fallito a seconda del caso---/
double testtempo(float lunghezza, float angolo, float altezza){
    bool tempo1=false;
    bool tempo2=false;
    float calcolo;
        //1 (random)
        calcolo=tempo(altezza,angolo,lunghezza);
        if (calcolo<0){
            //Errore
            tempo1=true;
        }
    //Periodo del pendolo di lunghezza
    for (int j=0;j<500;j++){
            calcolo=tempo(lunghezza);
        if (calcolo<0){
                tempo2=true;
            }
    }
    if (tempo1==true){
            if (tempo2==true){
                return 3;
            }
        return 1;}
    if (tempo2==true){
            if (tempo1==true){
                return 3;
            }
        return 2;}
    return 0;
}

double testspazio(float tempoinput, float accelerazione, float velocita){ //Codice errore = numero return
    bool spazio1=false;
    bool spazio2=false;
    float calcolo;
    //Spazio percorso al tempo (s) in un moto uniforme
        //1 (random)
        calcolo=uniforme(velocita,tempoinput);
        if (calcolo<0){
            //Errore
            spazio1=true;
        }
    //Spazio percorso al tempo (s) in un moto accelerato
        //1 (random)
        calcolo=accelerato(accelerazione,tempoinput);
        if (calcolo<0){
            //Errore
            spazio2=true;
        }
    if (spazio1==true){
            if (spazio2==true){
                return 3;
            }
        return 1;}
    if (spazio2==true){
            if (spazio1==true){
                return 3;
            }
        return 2;}
    return 0;
}


#endif // TESTMOTO_H_INCLUDED
