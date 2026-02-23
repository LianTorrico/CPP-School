#include <iostream>
#include <math.h>
#include "Moto.h"
#include "testmoto.h"
#include "estensione.h"


using namespace std;

int main()
{
    bool keeper=false;
    char selezione;

    cout << "-- Fisica del Moto --" << endl;
    while (keeper!=true){

    cout << "----------------\nSelezionare l'operazione desiderata: \n[1] Spazio percorso al tempo t(s) in un moto con velocita' v (m/s)\n[2] spazio percorso al tempo t (s) in un moto uniformemente accelerato con accelerazione a (m/s^2)\n[3]  periodo T (s) del pendolo di lunghezza l (m)\n[4] tempo di percorrenza t (s) di un piano inclinato di un angolo α e di altezza h (m)\n[5]Estensione" << endl;
    cout << "\n[X]Per uscire\n";
    cout << "[0] Effettua i test\n----------------\n\n";
    cin >> selezione;
    if (selezione=='x'){
        keeper=true;
    }
    if (selezione=='X'){
        keeper=true;
    }
    switch (selezione){
        case '0': //Selezione spazio & tempo?
            float velocita,tempo1,accelerazione,lunghezza,altezza,angolo;
            cout << "\nVelocita: ";
            cin >> velocita;
            cout << "\nTempo: ";
            cin >> tempo1;
            cout << "\nAccelerazione: ";
            cin >> accelerazione;
            cout << "\nLunghezza: ";
            cin >> lunghezza;
            cout << "\nAltezza: ";
            cin >> altezza;
            cout << "Angolo: ";
            cin >> angolo;
            if ( testtempo(lunghezza,angolo,altezza)==1){cout <<"\nTEST Tempo di percorrenza di un piano inclinato di un angolo a e di altezza h : FALLITO";}
            else if ( testtempo(lunghezza,angolo,altezza)==2){cout <<"\nTEST Periodo T del pendolo di lunghezza : FALLITO";}
            else if (testtempo(lunghezza,angolo,altezza)==3){cout <<"\nTEST Tempo : FALLITO"; /*Entrambi*/}
            else /*0*/{cout <<"\nTEST Tempo : SUCCESSO";}
            if (testspazio(tempo1,accelerazione,velocita)==1){cout <<"\nTEST Spazio percorso al tempo (s) in un moto uniforme : FALLITO";}
            else if (testspazio(tempo1,accelerazione,velocita)==2){cout<<"\nTEST Spazio percorso al tempo (s) in un moto accelerato";}
            else if (testspazio(tempo1,accelerazione,velocita)==3){cout<<"\nTEST Spazio : FALLITO";}
            else {cout<<"\nTEST Spazio : SUCCESSO";}
            cout << "\n\n";
            break;
        case '1':
            cout << "Inserire la velocita' (m/s) : ";
            cin >> velocita;
            cout << "\nInserire il tempo (s) : ";
            cin >> tempo1;
            cout << "\n"<<uniforme(velocita,tempo1);
            cout << "\n\n";
            break;
        case '2':
            cout << "Inserire l'accelerazione (m/s^2) : ";
            cin >> accelerazione;
            cout << "\nInserire il tempo (s) : ";
            cin >> tempo1;
            cout <<"\n"<<accelerato(accelerazione,tempo1);
            cout << "\n\n";
            break;
        case '3':
            cout << "\nInserire la lunghezza (m) : ";
            cin >> lunghezza;
            cout << "\n"<< tempo(lunghezza);
            cout << "\n\n";
            break;
        case '4':
            cout << "\nInserire l'altezza (m) : ";
            cin >> altezza;
            cout << "\nInserire l'angolo : ";
            cin >> angolo;
            cout << "\nInserire la lunghezza (m) : ";
            cin >> lunghezza;
            cout << "\n"<<tempo(altezza,angolo,lunghezza);
            cout << "\n\n";
            break;
        case '5': //Estensione
            float tempomassimo;
            int p=1;
            cout << "\nInserire l'altezza";
            cin >> altezza;
            tempomassimo = tempospeso(altezza);
            while (p<tempomassimo){
               cout << "\n"<<caduta(altezza,p);
               p=p+1;
            }
            cout << "\n0\n";
            break;
        }
    }
    return 0;
}
