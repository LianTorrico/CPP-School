#include <iostream>
#include <stdlib.h>


using namespace std;
int n1,n2,divisibile;
bool n1check=false;
bool n2check=false;

int main()
{
    cout << "Inserire il primo numero : ";
    cin >> n1;
    cout << "\nInserire il secondo numero : ";
    cin >> n2;
    cout << "Inserire il numero per la quale a e b devono essere divisibili : ";
    cin >> divisibile;
    while (n1check!=true){
        n1=n1-divisibile;
        if (n1<=0){
            n1check=true;
        }
    }
    (n1<0)?(cout<<"\nIl primo numero non e' divisibile"):(cout<<"\nIl primo numero e' divisibile"); //1 true 2 false
    while (n2check!=true){
        n2=n2-divisibile;
        if (n2<=0){
            n2check=true;
        }
    }
    (n2<0)?(cout<<"\nIl secondo numero non e' divisibile"):(cout<<"\nIl secondo numero e' divisibile");
    return 0;
}
