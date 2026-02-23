#include <iostream>
#include <math.h>

using namespace std;
int numero,risultato,i;
bool cicle=false;
int main()
{
    i=2;
    cout << "Inserire un numero : ";
    cin >> numero;
    while (cicle!=true){
        if (i%2==0){
        i++;}
        else{
        risultato=risultato+i;
        cout << risultato;
        i++;
        }
        if (risultato > pow(numero,2)){
            risultato=risultato-i-1;
            i=2;
        }
        else if (risultato=pow(numero,2)){
            cicle=true;
        }
    }
    cout << "Quadrato di "<<numero<<" e' : "<<risultato;
    return 0;
}
