#include <iostream>

using namespace std;
int k1,k2,fine;

int main()
{
    cout << "Inserire K1" << endl;
    cin >> k1;
    cout << "Inserire K2" << endl;
    cin >> k2;
    cout << "Inserire un numero : " << endl;
    cin >> fine;
    if (fine>=k1 && fine<=k2){
        cout << "Numero compreso nella sequenza!" << endl;
    }
    else{
        for (int i=k1; i < k2;i++){
            cout << i;
        }
    }
    return 0;
}

