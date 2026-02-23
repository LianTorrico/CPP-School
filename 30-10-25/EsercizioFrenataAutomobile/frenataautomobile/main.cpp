#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    float s; //spazio
    int v; //velocita
    int f; //selezione condizioni stradali
    cout << "Inserire la velocita'" << endl;
    cin >> v;
    s=pow(v,2);
    cout << "Selezionare le condizioni dell'asfalto\n";
    cout << "[1] Ruvido \t [2] Liscio \t [3] Bagnato \t [4] Ghiacciato" << endl;
    cin >> f;
    switch (f){
    case 1:
        s=s/(250*0.6);
        break;
    case 2:
        s=s/(250*0.5);
        break;
    case 3:
        s=s/(250*0.4);
        break;
    case 4:
        s=s/(250*0.1);
        break;
    default:
        cout << "Valore invalido, le condizioni dell'asfalto non verrano calcolate" << endl;
    }
    cout << "Lo spazio di frenata sara' di: " << s << endl;

    return 0;
}
