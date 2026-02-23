#include <iostream>

using namespace std;

int main()
{
    int promossi,bocciati,alunniclasse;
    char esito;
    string nomeclasse;
    cout << "Inserire il nome della classe desiderata: " << endl;
    cin >> nomeclasse;
    cout << "Numero alunni presenti nella classe" << endl;
    cin >> alunniclasse;
    while (alunniclasse!=0){
        cout << "Inserire il nome dello studente" << endl;
        cin >> nomeclasse; //Irrilevante, il programma non ha bisogno di sapere l'alunno
        cout << "Inserire [P] se promosso alternativamente [B] se bocciato" << endl;
        cin >> esito;
        if (esito == 'P'){
            promossi++;
        }
        else {
            bocciati++;
        }
        alunniclasse--;
    }
    cout << "Su " << alunniclasse << " sono stati promossi " << promossi << " e";
}
