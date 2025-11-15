#include <iostream>
using namespace std;

int main() {
    int vec[50];
    int suma = 0;

    
    cout << "Ingrese 50 numeros:\n";
    for(int i = 0; i < 50; i++) {
        cin >> vec[i];
        suma = suma + vec[i];
    }

    
    cout << "\nLos numeros son:\n";
    for(int i = 0; i < 50; i++) {
        cout << vec[i] << " ";
    }

    
    int promedio = suma / 50;

    cout << "\n\nPromedio: " << promedio;

    return 0;
}
