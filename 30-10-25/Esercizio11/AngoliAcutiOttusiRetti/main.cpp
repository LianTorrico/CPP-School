#include <iostream>

using namespace std;

int main()
{
    int gradi;
    cout << "Inserire i gradi dell'angolo" << endl;
    cin >> gradi;
    if (gradi=90){
        cout << "Angolo retto" << endl;
    }
    else if (gradi>90&& gradi<180){
        cout << "Angolo ottuso" << endl;
    }
    else if (gradi>0 && gradi<90){
        cout << "Angolo acuto" << endl;
    }
    return 0;
}
