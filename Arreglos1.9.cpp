#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

struct YouTuber{ 
    string nombre, cat; 
    double subs, ganancia; 
};

int main(){
    srand(time(0));
    double totSubs=0, totDinero=0;
    string buscar;
    YouTuber m[2][2]={
        {{"MrBeast", "Retos", 200, 0},
		 {"Auron", "Gaming", 29, 0}}, 
        {{"Yuya", "Vlog", 24, 0},
		{"Rubius", "Gaming", 40, 0}}
    };
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            m[i][j].ganancia=m[i][j].subs*(3000+rand()%5001);
            totSubs+=m[i][j].subs;
            totDinero+=m[i][j].ganancia;
        }
    }
    cout<<"Categoria a buscar: ";
    cin>>buscar;
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            if(m[i][j].cat==buscar){
                cout<<"Encontrado: "<<m[i][j].nombre<< " en posicion ["<<i<<"]["<<j<<"]"<<endl;
            }
        }
    }
    cout<<"\nTotal Subs: "<<totSubs<<" M";
    cout<<"\nTotal Ganancias: $"<<totDinero<<endl;
}
