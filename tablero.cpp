#include <iostream>
using namespace std;

int main(){
    int tablero[4][4] = {{1,1,0,1},{0,1,1,0},{0,1,1,0},{1,0,0,1}};
    
    cout << "Matriz A:" << endl;
    for (int i=0;i<4;i++){
        for (int j=0;j<4;j++){
            cout << tablero[i][j] << " ";
        }
        cout << endl;
    }

    cout << endl;

    int tablero1[4][4] = {{1,0,0,0},{0,1,0,0},{0,0,1,0},{0,0,0,1}};
    
    cout << "Matriz B:" << endl;
    for (int i=0;i<4;i++){
        for (int j=0;j<4;j++){
            cout << tablero1[i][j] << " ";
        }
        cout << endl;
    }

    cout << endl;

    int R[4][4]; // matriz resultado

    // SUMA DE MATRICES
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            R[i][j] = tablero[i][j] + tablero1[i][j];
        }
    }

    cout << "Matriz resultado (A + B):" << endl;
    for (int i=0;i<4;i++){
        for (int j=0;j<4;j++){
            cout << R[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
