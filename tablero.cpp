# include <iostream>
using namespace std;
int main(){
    int tablero[4][4] = {{1,1,0,1},{0,1,1,0},{0,1,1,0},{1,0,0,1}};
    for (int i=0;i<4;i++){
        for (int j=0;j<4;j++){
            cout << tablero[i][j] << " ";
        }
        cout << endl;
        tablero[i][i] = 1;
    }
    cout<<endl;
    int tablero1[4][4] = {{1,0,0,0},{0,1,0,0},{0,0,1,0},{0,0,0,1}};
    for (int i=0;i<4;i++){
        for (int j=0;j<4;j++){
            cout << tablero1[i][j] << " ";
        }
        cout << endl;
        tablero1[i][i] = 1;
    }
return 0;
}
