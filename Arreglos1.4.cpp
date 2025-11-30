#include <iostream>
using namespace std;

void llenarPaises(string paises[], int &tam){
	for(int i=0;i<tam;i++){
		cout<<"Ingresa el pais "<<i+1<<" : ";
		cin>>paises[i];
	}
}

void precios(string paises[], int &tam){
	double preciosP[tam]={};
	for(int i=0;i<tam;i++){
		cout<<"Ingrese el precio para el pais de "<<paises[i]<<" : $" ;
		cin>>preciosP[i];
	}
}

void autorPrograma(){
	cout<<endl;
	cout<<"Angel Joel Mena Ortiz";
}

int main(){
	int tam=5;
	string paises[tam];
	llenarPaises(paises, tam);
	precios(paises, tam);
	autorPrograma();
}
