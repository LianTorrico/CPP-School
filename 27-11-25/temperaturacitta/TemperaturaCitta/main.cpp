#include <iostream>
#include <string>
using namespace std;
int numerocitta;
    float hightemp = -9999;
    float lowtemp = 999.0;
    float temp;
string nome;
string winning;
string losing;
int main()
{
    cout << "Numero di citta' da processare : ";
    cin >> numerocitta;
    cin.ignore();
    while (numerocitta>0){
        cout << "\nInserire il nome della citta' : ";
        cin >> nome;
        cin.ignore();
        cout << nome;
        cout << "\nInserire la temperatura della citta' : ";
        cin >> temp;
        cin.ignore();
        cout << temp;
        if (temp> hightemp){
            hightemp = temp;
            winning = nome;
            cout << hightemp;
            cout << winning;
        }
        if (temp<lowtemp){
                cout<<"low="<<lowtemp<<endl;
            lowtemp = temp;
            losing = nome;
        }
        numerocitta--;
    }
    cout << "\nLa citta' piu' fredda e' : "<< losing <<" mentre la piu' calda e' : "<< winning <<endl;
    return 0;
}
