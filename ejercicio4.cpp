#include <iostream>
#include <cstdlib> 
using namespace std;


void llenarMatriz(int mat[3][3]) {
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            mat[i][j] = rand() % 100; 
        }
    }
}


void mostrarMatriz(int mat[3][3]) {
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            cout << mat[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    int matriz[3][3];

    llenarMatriz(matriz);
    mostrarMatriz(matriz);

    return 0;
}
