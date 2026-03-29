#include <iostream>
using namespace std;

int main() {
    int contador_compras=0, compras_menor=0, compras_mayor=0;
    double total_compras=0, promedio_compras=0, compras;
    cout<<"Desarrollado por Emily de Leon 9941-25-13659"<<endl;
    cout<<endl;
    cout<<"Ingrese el valor de su compra: "<<endl;
    cin>>compras;

    while(compras!=0) {
        if(compras>0) {
            contador_compras++;
            total_compras += compras;
            if (compras>=100) {
                compras_mayor++;
            }else{
                compras_menor++;
            }
        }else{
            cout<<"Monto inválido. Intente de nuevo"<<endl;
        }
        cout<<"Ingrese el valor de su compra: "<<endl;
        cin>>compras;
    }
    if (contador_compras>0) {
        promedio_compras = total_compras / contador_compras;
    }
    cout<<"TOTALES"<<endl;
    cout<<"Total compras: "<<total_compras<<endl;
    cout<<"Cantidad de compras agregadas: "<<contador_compras<<endl;
    cout<<"Promedio de compras: "<<promedio_compras<<endl;
    cout<<"Compras mayores a Q100: "<<compras_mayor<<endl;
    cout<<"Compras menores a Q100: "<<compras_menor<<endl;
    return 0;
}