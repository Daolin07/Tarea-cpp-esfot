#include <iostream>
using namespace std;

int main(){
	int tamest=2;
	double suma=0;
	double suma1=0;
	int tamnot=4;
	string estudiantes[tamest]={"Ana", "Juan"};
	int notas[tamest][tamnot]={
		{3,4,5,10},
		{10,9,6,10}
	};
	for(int i=0;i<1;i++){
		for(int j=0;j<tamnot;j++){
			suma+=notas[i][j];			
		}
		cout<<"Ana tiene un promedio de: "<<suma/4<<endl;
	}
	for(int a=1;a<2;a++){
		for(int b=0;b<tamnot;b++){
			suma1+=notas[a][b];			
		}
		cout<<"Juan tiene un promedio de: "<<suma1/4;
	}
}
