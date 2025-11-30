#include <iostream>
using namespace std;

int main(){
	int tam;
	cout<<"Ingrese el tamanio del arreglo: ";
	cin>>tam;
	string materias[tam];
	for(int i=0;i<tam;i++){
		cout<<"Ingrese la materia "<<i+1<<" : ";
		cin>>materias[i];
	}
	cout<<endl;
	cout<<"Las materias son: ";
	for(int j=0;j<tam;j++){
		cout<<materias[j]<<" ";
	}
}
