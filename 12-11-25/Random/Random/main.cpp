#include <iostream>
#include <stdlib.h>
#include <ctime>
using namespace std;

int main()
{
    int num, num1, num2;
    srand(unsigned(time(NULL)));
    cout << "Inserire un numero" << endl;
    cin>>num;
    num1=rand()%25; //0-25
    num2=rand()%25+1; //0-25
    cout<< num1<<endl;
    cout<<num2<<endl;
    return 0;
}
