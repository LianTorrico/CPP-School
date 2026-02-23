#include <iostream>

using namespace std;

int mcd (int a, int b){ //Scomporre a e b, prendere esponenti maggiori e non comuni
    int quoziente,resto;
    quoziente=-1;
    resto=999;
    while(resto!=0){
        if (a<b){
            float c=a;
            a=b;
            b=c;
        }
    quoziente= a/b;
    resto= a%b;
    a=b;
    b=resto;
    }
    return a;
}

int main()
{
    int n1,n2;
    cout << "---Massimo Comune Divisore---";
    cout << "\nInserire il primo numero : ";
    cin >> n1;
    cout << "\nInserire il secondo numero : ";
    cin >> n2;
    cout << "\nIl massimo comune divisre tra i due numeri e' di : " << mcd(n1,n2);

    return 0;
}

