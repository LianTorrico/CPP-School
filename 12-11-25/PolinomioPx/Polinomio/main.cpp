#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    double num;
    double result;
    cout << "================ \nP(x)=2x^3-x^2+2\n================ " << endl;
    cout << "Inserire il valore da far assure a 'x':  [3]  [-2]  [1]" << endl;
    cin >> num;
    if (num==3 | num==-2 | num==1){
        result=2*pow(num,3)-pow(num,2)+2;;
        cout << "Il risultato e': " << result << endl;
    }
    else{
            cout << "Valore invalido!" << endl;
    }
    return 0;
}
