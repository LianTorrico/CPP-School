#include <iostream>

using namespace std;

int main()
{
    int a;
    cout << "Inserire un numero" << endl;
    cin >> a;
    if (a>0){
        cout << "Numero positivo" << endl;
    }
    else if (a<0){
        cout << "Numero negativo" << endl;
    }
    else{
        cout << "Numero uguale a 0" << endl;
    }
    return 0;
}
