#include <iostream>

using namespace std;
int n1,n2;
bool validvalues;

double operazione (double a, double b){ //Diviso in parti per leggibilità
    // a = 10 b = 4
    double s;
    s= 1/a; //0,1
    s+= (1/(a+b)); //0,0714285714
    s+= (1/(a+(b*2))); //
    s+= 1/(a+(b*3))+1/(a+(a*b));
    return s;
}

int main()
{
    while (validvalues!=true){
    cout << "Inserire a : ";
    cin >> n1;
    cout << "\nInserire b : ";
    cin >> n2;
    if (n1>n2){
        validvalues=true;
    }
    else {
        cout << "\nErrore, a dev'essere maggiore di b \n\tRiprova!";
    }
    }

    cout << "\nIl risultato e' : "<< operazione(n1,n2)<<endl;
    return 0;
}




