#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    int num1,num2,num3; //num1 selezione, casenum, casenum3
    cout << "inserire un numero" << endl;
    cin >> num2;
    cout << "scegli un numero tra 1-4" << endl;
    cin >> num1;
    switch (num1){
    case 1:
        if (num2>10 && num2 <100){
            cout <<"il numero inserito e: "<< num2 << endl;
        }
        break;
    case 2:
        if (num2 > 100){ //2
            cout << pow(num2,2) << endl;
        }
        break;
    case 3:
        if (num2==150){
            cout << "Inserire un altro numero" << endl;
            cin >> num3;
            cout << pow(num2,2)-num3<< endl;
        }
        break;
    default:
        cout << "Non voglio fare niente" << endl;
    }
    return 0;
}
