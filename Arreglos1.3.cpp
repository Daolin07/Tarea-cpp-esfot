#include <iostream>
using namespace std;

int main(){
	int tam=4;
	int mayor;
	string equipos[tam];
	int puntajes[tam];
	for(int i=0;i<tam;i++){
		cout<<"Ingrese el equipo "<<i+1<<": ";
		cin>>equipos[i];
		cout<<"Ingrese el puntaje: ";
		cin>>puntajes[i];
	}
	int contador=0;
	mayor=puntajes[0];
	for(int j=0;j<tam;j++){
		if(puntajes[j]>mayor){
			mayor=puntajes[j];
			contador+=1;
		}
	}
	cout<<"El equipo con mayor puntaje es "<<equipos[contador]<<" con "<<mayor<<" puntos";
}
