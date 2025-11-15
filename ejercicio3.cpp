#include <iostream>
#include <cstdlib> // para rand()
using namespace std;

int main() {
    int notas[100];
    int deficientes = 0;
    int regulares = 0;
    int buenos = 0;
    int excelentes = 0;

    
    for(int i = 0; i < 100; i++) {
        notas[i] = rand() % 11; // genera del 0 al 10

        
        if(notas[i] >= 0 && notas[i] <= 3) {
            deficientes++;
        }
        else if(notas[i] >= 4 && notas[i] <= 5) {
            regulares++;
        }
        else if(notas[i] >= 6 && notas[i] <= 8) {
            buenos++;
        }
        else if(notas[i] >= 9 && notas[i] <= 10) {
            excelentes++;
        }
    }

    
    cout << "Deficientes: " << deficientes << endl;
    cout << "Regulares: " << regulares << endl;
    cout << "Buenos: " << buenos << endl;
    cout << "Excelentes: " << excelentes << endl;

    return 0;
}
