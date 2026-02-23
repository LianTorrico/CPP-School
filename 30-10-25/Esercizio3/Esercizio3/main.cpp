#include <iostream>

using namespace std;

int main()
{
    cout << "Quanti km percorri con un litro di benzina?" << endl;
    int percorso;
    cin >> percorso;
    float litri;
    litri = 100/percorso; //100 la distanza da percorrere, percorso i km che facciamo con un litro
    cout << "Per percorrere 100km saranno necessari ";
    cout << litri;
    cout << " litri Di benzina" << endl;
    return 0;
}
