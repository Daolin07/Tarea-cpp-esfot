#include <iostream>
#include <vector>
using namespace std;

double calcularTotalVentas(const vector<double>&ventas, int n){
    if(n==0){
        return 0.0; 
    }
    return ventas[n-1]+calcularTotalVentas(ventas, n-1);
}

int main(){
    vector<double>ventas={100.50, 200.00, 50.00, 120.00, 300.00};
    int totalDias=ventas.size();
    cout<<"Calculando ventas de "<<totalDias<<" dias..."<<endl;
    double total=calcularTotalVentas(ventas, totalDias);
    cout<<"El total de ventas es: $"<<total<<endl;
}
