#ifndef ESTENSIONE_H_INCLUDED
#define ESTENSIONE_H_INCLUDED
#include <math.h>
#include "Moto.h"
//Data altezza, calcola ogni secondo fino alla sua caduta e restituisce l'altezza per ogni secondo
//h= ALTEZZA - 1/2 * 9,81 * TEMPO^2
double tempospeso (float altezzainiziale){
    double tempocalcolato=0;
    tempocalcolato= sqrt((2*altezzainiziale)/9.81);
    return tempocalcolato;
}

double caduta (float altezzainiziale, float tempotrascorso){
    double calcolo=0;
        calcolo= altezzainiziale - (4.90 * pow(tempotrascorso,2));
        return calcolo;
}

#endif // ESTENSIONE_H_INCLUDED
