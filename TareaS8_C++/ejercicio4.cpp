#include <iostream>
#include <iomanip>
using namespace std;

const float IVA = 0.15;
const float ICE = 0.15;
const float INSTALACION = 120.00;

void mostrarMenu() {
    cout<<"===== SERVICIOS CLARO EP =====\n";
    cout<<"1. Telefonia Fija $7.99\n";
    cout<<"2. TV Satelital $28.50\n";
    cout<<"3. Internet Hogar $18.00\n";
    cout<<"4. Salir\n";
}

float calcularInstalacion(int metodo) {
    if (metodo == 1) return INSTALACION * 0.50;   
    if (metodo == 2) return INSTALACION * 0.90;   
    return INSTALACION;                          
}

void mostrarResumen(string s, float base, float iva, float ice, float descEdad,
                    float totalMensual, float inst) {
    cout << fixed<< setprecision(2);
    cout <<"===== RESUMEN DEL SERVICIO ====="<<endl;
    cout <<"Servicio: " << s << endl;
    cout <<"Base: $" << base << endl;
    cout <<"IVA (15%): $" <<iva << endl;
    cout <<"ICE (15%): $" << ice << endl;
    cout <<"Descuento 3ra edad: $" << descEdad << endl;
    cout <<"Total mensual con impuestos: $" << totalMensual << endl;
    cout <<"Costo final de instalacion: $"<< inst << endl;
}

int main() {
    int opcion,edad, metodo;
    float base, iva, ice,descEdad, totalMensual, inst;
    string servicio;
    do {
        mostrarMenu();
        cout <<"Seleccione una opcion: ";
        cin >> opcion;
        if (opcion ==4) break;
        if (opcion < 1|| opcion > 4) continue;
        switch (opcion) {
            case 1:base = 7.99; servicio= "Telefonia Fija"; break;
            case 2:base = 28.50; servicio = "TV Satelital"; break;
            case 3:base = 18.00; servicio = "Internet Hogar"; break;
        }
        iva = base * IVA;
        ice = (opcion == 2 ? base * ICE : 0);
        cout << "Ingrese la edad del cliente: ";
        cin >> edad;
        descEdad = (edad > 65 ? base * 0.50 : 0);
        totalMensual = (base -descEdad) + iva + ice;
        cout << "Metodo de pago para instalacion:\n";
        cout << "1.Tarjeta de credito\n2. Efectivo\n3. Otro\n";
        cout << "Seleccione: ";
        cin >> metodo;
        inst = calcularInstalacion(metodo);
        mostrarResumen(servicio, base, iva, ice, descEdad, totalMensual, inst);
    } while (opcion != 4);
    cout << "Saliendo del sistema... Gracias!\n";

    return 0;
}
