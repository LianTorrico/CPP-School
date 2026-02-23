#include <iostream>
#include <random>
using namespace std;
int postitot=50 /*HardCoded*/,postiocc; //Posti liberi si può calcolare, non necessita una var
float incasso; //Prezzo totale = incasso, biglietto hardcoded
string vettura,targa
int main()
{
    postiocc=0;
    while (postiocc!=postitot){
        cout << "Inserire il tipo di veicolo [auto | moto | camion | furgone] : ";
        cin >> vettura;
        cout << "\nInserire la targa della vettura : ";
        cin >> targa;
        postiocc++;
        switch vettura{
        case "auto":
            incasso=incasso+5;
            break;
        case "moto":
            cout << "Il costo e' di 3.50EUR"
            incasso=incasso+3.5;
            break;
        case "camion":
            incasso=incasso+12.5;
            break;
        case "furgone":
            incasso=incasso+8;
            break;
        }

    }
    cout << incasso;
    return 0;
}
