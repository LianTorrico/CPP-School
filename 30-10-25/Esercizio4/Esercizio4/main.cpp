#include <iostream>

using namespace std;

int main()
{
    cout << "Quante sterline (GBP) vuoi convertire in euro?" << endl;
    int gbp;
    cin >> gbp;
    float gbpval = 1.27365; //USD TO GBP
    float usdval = 0.8960; //USD to EUR
    float eur = gbp*gbpval; //Valore in usd
    eur = eur*usdval;
    cout << "Sono ";
    cout << eur;
    cout << " EUR" << endl;
    return 0;

}
