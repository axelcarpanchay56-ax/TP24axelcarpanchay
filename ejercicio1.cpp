#include <iostream>
using namespace std;

int main() {
    const int TAM = 10;
    char vec[TAM] = {'A','B','C','D','E','F','G','H','I','J'};
    char resultado[TAM];
    int n;

    cout << "Desplazar cuantas posiciones? ";
    cin >> n;

    
    n = n % TAM;

    
    for(int i = 0; i < TAM; i++) {
        int nuevaPos = (i + n) % TAM;
        resultado[nuevaPos] = vec[i];
    }

    
    cout << "\nVector desplazado: ";
    for(int i = 0; i < TAM; i++) {
        cout << resultado[i] << " ";
    }

    return 0;
}
