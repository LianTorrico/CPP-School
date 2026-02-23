#include <iostream>

using namespace std;
float rettangolo(float base, float altezza){
    float area=base*altezza;
    return area;
}
int main()
{
    float contatore,base,altezza,sottrarre,blu,verde;
    contatore=7;
    verde=0;
    while (contatore!=0){
        cout << "---Attenersi alla numerazione in figura per il calcolo---";
        cout << "\n-Ordine corretto: Blu,Verde,Bianco-";
        cout << "\nInserire la base : ";
        cin >> base;
        cout << "\nInserire l'altezza : ";
        cin >> altezza;
        if (contatore>2){ blu+=rettangolo(base,altezza); } //1,2,3,4
        if (contatore==3){ verde+=rettangolo(base,altezza); }
        if (contatore<=2){ sottrarre+=rettangolo(base,altezza); } //6,7 Da magazzinare
        contatore--;
        //--------Debug--------
        /*
        cout <<"\nVerde : " << verde;
        cout <<"\nAttuale : " << contatore;
        */
        //---------------------
    }
    verde = verde - sottrarre; //verde - bianco
    cout << "\nL'Area della superficie blu e' di : " << blu;
    cout << "\nL'Area della superficie verde e'  di : " << verde;
    base = verde+blu;
    cout << "\nL'Area totale e'  di : " << base;
    return 0;
}
