#include <iostream>
using namespace std;

int main() {
    string usuario, contraseña;
    int intentos=0;
    cout<<"Desarrollado por Emily de Leon 9941-25-13659"<<endl;
    cout<<endl;
    while (contraseña!="2026" || usuario!="admin") {
        cout<<"Ingrese su usuario: "<<endl;
        cin>>usuario;
        cout<<"Ingrese su contrasña"<<endl;
        cin>>contraseña;

        if (usuario=="admin" && contraseña=="2026") {
            break;
        }
        intentos++;

        cout<<"Error, ingrese credenciales correctas"<<endl;
    }

    cout<<"Bienvenido"<<endl;
    cout<<"Intentos fallitos: "<<intentos<<endl;
    return 0;
}