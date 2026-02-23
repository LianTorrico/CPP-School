#ifndef MOTO_H_INCLUDED
#define MOTO_H_INCLUDED
#include <math.h>

//--spazio percorso nel tempo s in un moto uniformemente accelerato
float uniforme(float velocita,float tempo){ //moto.uniforme
    float s= velocita*tempo;
    return s;
}
//spazio percorso al tempo t in un moto uniformemente accelerato a m/s^2
float accelerato(float accelerazione,float tempo){ //moto.accelerato
    float s=(0.5*accelerazione)*pow(tempo,2);
    return s;
}
//Periodo del pendolo di lunghezza
float tempo (float lunghezza){
    float t = 6.28*(sqrt(lunghezza/9.81));
    return t;
}
//-Tempo di percorrenza di un piano inclinato di un angolo a e di altezza h
float tempo (float altezza, float angolo, float lunghezza){
    float t = (lunghezza/(sin(angolo)))*(sqrt(2*(altezza/9.81)));
    return t;
}


#endif // MOTO_H_INCLUDED
