#include <iostream>
using namespace std;

int main() {
    int mat[5][15];

    
    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 15; j++) {

            
            if(i == 0 || i == 4 || j == 0 || j == 14) {
                mat[i][j] = 1;
            }
            else {
                mat[i][j] = 0;
            }

        }
    }


    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 15; j++) {
            cout << mat[i][j];
        }
        cout << endl;
    }

    return 0;
}
