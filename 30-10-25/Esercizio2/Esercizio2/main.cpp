#include <iostream>

using namespace std;

int main()
{
    cout << "Inserire il prezzo del libro con iva" << endl;
    int prezzo;
    cin >>prezzo;
    int iva;
    iva= (prezzo/100)*19;
    prezzo-=iva;
    cout << "Il prezzo senza iva e' di:";
    cout << prezzo << endl;
    return 0;
}
