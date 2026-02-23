#include <iostream>

using namespace std;
float quotafissa,quotafinale,quotatotale;
int contratto,cilindrata,prezzo;
int main()
{
    quotatotale=0;
    cout << "Inserire la quota fissa : ";
    cin >> quotafissa;
    cout << "\nNumero contratti da eseguire : ";
    cin >> contratto;
    while (contratto!=0){
        cout << "\nInserire il prezzo della moto : ";
        cin >> prezzo;
        cout << "\nInserire cilindrata motore : ";
        cin >> cilindrata;
        if (cilindrata > 350){
            quotafinale=quotafissa+(15000*(prezzo/1000));
            quotatotale=quotatotale+quotafinale;
            cout << "\nCosto dell'assicurazione : "<< quotafinale << "EUR" << endl;
        }
        else{
            quotafinale=quotafissa+(10000*(prezzo/1000));
            quotatotale=quotatotale+quotafinale;
            cout << "\nCosto dell'assicurazione : "<< quotafinale << "EUR" << endl;
        }
    }
    cout << "Guadagno giornata : "<<quotatotale<<"EUR"<< endl;
    return 0;
}
