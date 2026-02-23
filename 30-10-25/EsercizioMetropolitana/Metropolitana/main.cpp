#include <iostream>

using namespace std;

int main()
{
    int costo;
    char abbonamento; //S,M,A
    char zona; //Zona di validita abbonamento
    cout << "Selezionare la zona che si vuole percorrere\n [1] Centrale \t [2] Periferia \t [3] Entrambe" << endl;
    cin >> zona;
    cout << "Inserire il piano di abbonamento\n [S] Settimanali \t [M] Mensili \t [A] Annuali" << endl;
    cin >> abbonamento;
    switch (zona){
    case '1':
        switch (abbonamento){
        case 'S':
            cout << 10 <<endl;
            break;
        case 'M':
            cout <<30<<endl;
            break;
        case 'A':
            cout << 250 << endl;
            break;
        default:
            cout << "Piano di abbonamento invalido" << endl;
        }
        break;
    case '2':
        switch (abbonamento){
        case 'S':
            cout << 5 <<endl;
            break;
        case 'M':
            cout <<20<<endl;
            break;
        case 'A':q
            cout << 150 << endl;
            break;
        default:
            cout << "Piano di abbonamento invalido" << endl;
        }
        break;
    case '3':
        switch (abbonamento){
        case 'S':
            cout << 15 <<endl;
            break;
        case 'M':
            cout <<40<<endl;
        case 'A':
            cout << 300 << endl;
        default:
            cout << "Piano di abbonamento invalido" << endl;
        }
        break;
        default:
            cout << "Zona invalida" << endl;
    }
    return 0;
}
