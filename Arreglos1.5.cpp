#include <iostream>
#include <vector>
using namespace std;

void dimensionesMatriz(int &fil, int &col){
	cout<<"Ingresa el numero de filas: ";
	cin>>fil;
	cout<<"Ingresa el numero de columnas: ";
	cin>>col;
}

void llenarMatriz(int &fil, int &col, vector<vector<int>>&matriz){
	matriz.resize(fil);
	for(int i=0;i<fil;i++){
		matriz[i].resize(col);
		for(int j=0;j<col;j++){
			cout<<"Ingrese un numero para ["<<i<<"]"<<"["<<j<<"]"<<": "; 
			cin>>matriz[i][j];
		}
	}
}

void mostrarMatriz(int &fil, int &col, vector<vector<int>>&matriz){
	cout<<"La matriz es:"<<endl;
	for(int i=0;i<fil;i++){
		for(int j=0;j<col;j++){
			cout<<matriz[i][j]<<" ";
		}
		cout<<endl;
	}
}

int main(){
	int fil=0, col=0;
	dimensionesMatriz(fil, col);
	vector<vector<int>>matriz;
	llenarMatriz(fil, col, matriz);
	mostrarMatriz(fil, col, matriz);
}
