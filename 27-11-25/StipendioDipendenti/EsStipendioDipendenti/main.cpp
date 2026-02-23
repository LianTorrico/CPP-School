#include <iostream>

using namespace std;

int dipendenti;
float A,B,C,difA,difB,difC,stipendio;
string nome;
int main()
{
    cout << "Quanti dipendenti vuole gestire?" << endl;
    cin >> dipendenti;
    for (dipendenti!=0; dipendenti--;){
        cout << "Nome dipendente: ";
        cin >> nome;
        cout << "\nParte A stipendio: ";
        cin >> A;
        cout << "\nParte B stipendio: ";
        cin >> B;
        cout << "\nParte C stipendio: ";
        cin >> C;
        difA=A;
        difB=B;
        difC=C;
        A=(A*0.19);
        B=(B*0.16);
        C=(C*0.02);
        difA=difA-A;
        difB=difB-B;
        difC=difC-C;
        difA=difA+difB+difC;
        stipendio=((A+B+C)*0.005);
        cout << "Lo stipendio netto di " << nome << " e' di " << difA << "EUR e' stato trattenuto un totale di: " << stipendio << "EUR" <<  endl;
    }
    return 0;
}
