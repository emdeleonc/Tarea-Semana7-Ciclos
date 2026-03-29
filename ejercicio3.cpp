#include <iostream>
using namespace std;

int main() {
    int opcion;
    double saldo=500, monto;
    cout<<"Desarrollado por Emily de Leon 9941-25-13659"<<endl;
    cout<<endl;
    do {
        cout<<"1. Consultar saldo"<<endl;
        cout<<"2. Depositar dinero"<<endl;
        cout<<"3. Retirar dinero"<<endl;
        cout<<"4. Salir"<<endl;
        cout<<"Seleccione una opcion: ";
        cin>>opcion;
        switch(opcion){
            case 1:
                cout<<"Saldo actual: Q"<<saldo<<endl;
                break;
            case 2:
                cout<<"Ingrese monto a depositar: ";
                cin>>monto;
                if(monto>0) {
                    saldo+=monto;
                    cout<<"Deposito realizado correctamente"<<endl;
                }else{
                    cout<<"Monto invalido"<<endl;
                }
                break;
            case 3:
                cout<<"Ingrese monto a retirar: ";
                cin>>monto;
                if(monto>0) {
                    if(monto<=saldo) {
                        saldo-=monto;
                        cout<<"Retiro realizado correctamente"<<endl;
                    }else{
                        cout<<"Fondos insuficientes"<<endl;
                    }
                }else{
                    cout<<"Monto invalido"<<endl;
                }
                break;
            case 4:
                cout<<"Gracias por usar este cajero"<<endl;
                break;
        }
        cout<<endl;
    }while(opcion!=4);
    return 0;
}