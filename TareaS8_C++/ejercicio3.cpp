#include <iostream>
using namespace std;

float calcularDescuento(float precioBase, float porcentaje) {
    return precioBase * (porcentaje / 100.0);
}

float calcularTotalPagar(float precioBase, float desc1, float desc2) {
    float d1 = calcularDescuento(precioBase, desc1);
    float d2 = calcularDescuento(precioBase, desc2);
    float total = precioBase - d1 - d2;
    return total;
}

int main() {
    float precioBase, descuento1, descuento2;
    cout << "=== CALCULO DEL TOTAL A PAGAR POR SERVICIO DE INTERNET ===\n";
    cout << "Ingrese el precio mensual del plan: ";
    cin >> precioBase;
    cout << "Ingrese el porcentaje de descuento por fidelidad: ";
    cin >> descuento1;
    cout << "Ingrese el porcentaje del descuento promociona: ";
    cin >> descuento2;
    float total = calcularTotalPagar(precioBase, descuento1, descuento2);
    cout << "El total a pagar despues de los descuentos es: " << total << endl;

    return 0;
}