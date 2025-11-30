#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main(){
    int cantidadProductos;
    cout<<"Productos a ingresar: ";
    cin>>cantidadProductos;
    vector<string> productos(cantidadProductos);
    vector<int> stock_inicial(cantidadProductos);
    vector<int> stock_vendido(cantidadProductos);
    vector<int> stock_final(cantidadProductos);
    cout<<endl;
    cout<<"--- INGRESO DE DATOS ---"<<endl;
    for(int i=0;i<cantidadProductos;i++){
        cout<<"Producto #"<<i+1<<": ";
        cin>>productos[i];
        cout<<"Stock Inicial de "<<productos[i]<<": ";
        cin>>stock_inicial[i];
        cout<<"Cantidad Vendida de "<<productos[i]<<": ";
        cin>>stock_vendido[i];
        cout << "-------------------------"<<endl;
    }
    cout<<"\n--- REPORTE FINAL ---"<<endl;
    for(int i=0; i<cantidadProductos; i++){
        if(stock_vendido[i]>stock_inicial[i]){
            cout<<"ERROR"<<endl;
            stock_final[i]=-1; 
        } 
        else {
            stock_final[i]=stock_inicial[i]-stock_vendido[i];
            cout<<"Producto: "<<productos[i]<<" | Stock Final: "<<stock_final[i]<<endl;
        }
    }
}
