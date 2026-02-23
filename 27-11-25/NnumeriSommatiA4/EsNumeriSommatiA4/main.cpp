#include <iostream>

using namespace std;

int main()
{
    int n;
    int countersum=0;
    int sum=0;
    int Nnum;
    cout << "Quanti N numeri si desidera sommare (Inserire un numero maggiore a 4)" << endl;
    cin >> Nnum;
    while (Nnum<4){
        cout << "\nInserire un numero: ";
        cin >> n;
        sum=sum+n;
        if (countersum=4){
            cout << "La somma dei 4 numeri precedenti e' di " << sum << endl;
            countersum=0;
        }
        countersum=countersum+1;
        cout << "t"<<endl;
        Nnum=Nnum-1;
        }
    return 5;
}
