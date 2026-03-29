#include <iostream>
using namespace std;

int main() {
    int opcion;
    int malo = 0, regular = 0, bueno = 0, excelente = 0;
    int total = 0;
    cout<<"Desarrollado por Emily de Leon 9941-25-13659"<<endl;
    cout<<endl;
    do {
        cout<<"Ingrese su calificacion 1=Malo, 2=Regular, 3=Bueno, 4=Excelente, 0=Salir: ";
        cin>>opcion;
        if (opcion==1) {
            malo++;
            total++;
        }else if(opcion==2) {
            regular++;
            total++;
        }else if(opcion==3) {
            bueno++;
            total++;
        }else if(opcion==4) {
            excelente++;
            total++;
        }else{
            cout<<"Opcion invalida. Intente nuevamente."<<endl;
        }
    }while(opcion!=0);
    cout<<endl;

    if(total>0){
        cout<<"TOTALES"<<endl;
        cout<<"Total de respuestas ingresadas: "<<total<<endl;
        cout<<"Malo: "<<malo<<endl;
        cout<<"Regular: "<<regular<<endl;
        cout<<"Bueno: "<<bueno<<endl;
        cout<<"Excelente: "<<excelente<<endl;
    }else{
        cout<<"No se ingresaron respuestas validas"<<endl;
    }
    return 0;
}