#include <iostream>

using namespace std;

int main()
{
    int a;
    int b;
    int c;
    double media;
    cout << "Inserire il primo numero" << endl;
    cin >> a;
    cout << "Inserire il secondo numero" << endl;
    cin >> b;
    cout << "Inserire il terzo numero" << endl;
    cin >> c;
    media = (a+b+c)/3;
    if (a<b && a < c){
        cout << a << endl;
    }
    else if (b<a && b<c){
        cout << b << endl;
    }
    else if (c<a && c<b){
        cout << c << endl;
    }
    cout << "La media dei numeri e' : " << media << endl;
    return 0;
}
