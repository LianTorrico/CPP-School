#include <iostream>

using namespace std;

int main()
{
    cout << "Hello world!" << endl;
    int a=5;
    int b=1;

    a+=b; //5+1 = 6
    cout << a << endl;
    b=(b--)*a; //(1*5=0
    cout << b << endl;
    int c=b-a; //0-6 = 36? --Da controllare
    cout << c << endl;
    a=a*b; //5*1 =
    cout << a << endl;
    c=++a*b; // (5+1)*1 = 6
    cout << c << endl;
    b=b-c; //1-6 = -5
    cout << b << endl;
    a=b++; //2
    cout << a << endl;
    b=2*a--; //(2*2)-1
    cout << b << endl;
    c=2*++b; //2*(-5)
    cout << c << endl;
    return 0;
}
