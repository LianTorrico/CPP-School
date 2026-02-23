#include <iostream>
#include <math.h>
#include <stdlib.h>
#include <ctime>

using namespace std;
int numero1,numero2;
int valmassimo = 0;
int valmax99;
int conteggio;
bool controllo=false;
float genera(){
    srand(unsigned(time(NULL)));  //Parentesi vuote, i parametri 30 e 98 sono hardcoded
    numero1=rand()%(15,280); //Minimo,massimo
    numero2=rand()%(15,280);
    if (numero1==99){
        valmax99=valmassimo;
    }
    else if (numero2==99){
        valmax99=valmassimo;
    }
    return 0;
}
void compresi(){ //compresi tra 30 e 98
if (numero1<98 && numero1>30){
    conteggio++;
}
if (numero2<98 && numero2>30){
    conteggio++;
}
}

int main()
{
    cout << "INIZIO" << endl;
    while (controllo!=true) {
        genera();
        compresi();
        if (numero1>numero2) {
            valmassimo=numero1;
        }
        else
        {
            valmassimo=numero2;
        }
        cout << "\nIl massimo e': " << valmassimo;
        if (numero1=99){
            controllo=true;
        }
        else if (numero2=99){
            controllo=true;
        }
    }
    cout << "\nI numeri compresi tra 30 e 98 generati sono: " << conteggio;
    return 0;
}


