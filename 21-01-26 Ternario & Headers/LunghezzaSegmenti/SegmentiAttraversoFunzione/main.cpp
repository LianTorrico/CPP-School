#include <iostream>
#include <math.h>

using namespace std;

float segmento (int x1, int y1, int x2, int y2){
    float lunghezza;
    lunghezza = pow(x1-x2,2)+pow(y1-y2,2);
    lunghezza = sqrt(lunghezza);
    return lunghezza;
}
int main()
{
    int x1,y1,x2,y2,i;
    i=6;
    while (i!=0){
    cout << "---Calcolo segmenti della Figura" << endl;
    cout << "\nX1 : "; cin >> x1;
    cout << "\nY1 : "; cin >> y1;
    cout << "\nX2 : "; cin >> x2;
    cout << "\nY2 : "; cin >> y2;
    cout << "\nLunghezza segmento : " <<segmento(x1,y1,x2,y2);
    i--;
    }
    return 0;
}
