#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    int a;
    int b;
    cout << "Inserire il primo numero: " << endl;
    cin >> a;
    cout << "Inserire il secondo numero: " << endl;
    cin >> b;
    a = pow(a,2);
    if (a=b){
        cout << "A e' il quadrato di B" << endl;
    }
    else{
        cout << "A non e' il quadrato di B" << endl;
    }
    return 0;
}
