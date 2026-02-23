#include <iostream>

using namespace std;

int main()
{
    int eta;
    cout << "Inserire la propria eta" << endl;
    cin >> eta;
    if (eta<18){
        cout << "Non sei ancora autorizzato a votare alle elezioni" << endl;
    }
    else{
        cout << "Sei autorizzato a votare alle elezioni" << endl;
    }
    return 0;
}
