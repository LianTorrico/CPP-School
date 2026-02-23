#include <iostream>

using namespace std;
    //Es.1 Pag 137
int main()
{
    int reddito;
    float imposta;
    cout << "Inserisca il suo reddito" << endl;
    cin >> reddito;
    if (reddito > 60000){ //Reddito superiore a 60k
        imposta=reddito/100;
        imposta=imposta*35;
    }
    else if (reddito<10000){ //Reddito inferiore a 10k
        cout<< "Nessun'imposta da pagare" <<endl;
    }
    else{ //Reddito compreso tra 60k e 10k
        imposta=reddito/100;
        imposta=imposta*23;
    }
    return 0;
}
