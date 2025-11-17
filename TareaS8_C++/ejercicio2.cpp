#include <iostream>
using namespace std;

void ingresarDatos(float precios[], int tam) {
    cout << "--- INGRESO DE PRECIOS ---"<<endl;
    for (int i = 0; i < tam; i++) {
        cout << "Ingrese el precio " << i+1 << ": ";
        cin >> precios[i];
    }
}

void encontrarMayorMenor(float precios[], int tam, float &mayor, float &menor) {
    mayor = precios[0];
    menor = precios[0];

    for (int i = 1; i < tam; i++) {
        if (precios[i] > mayor) {
            mayor = precios[i];
        }
        if (precios[i] < menor) {
            menor = precios[i];
        }
    }
}

void mostrarDatosProgramador() {
    cout << "=== DATOS DEL PROGRAMADOR ===" <<endl;
    cout << "Nombre: Miryam Elizabeth\n";
    cout << "Carrera: Desarrollo de Software\n";
    cout << "Institucion: Escuela Politecnica Nacional\n";
}

void calcularDescuento() {
    string producto;
    float precio;
    cout << "--- CALCULO DE DESCUENTO ---" <<endl;
    cout << "Ingrese el nombre del producto: ";
    cin >> producto;
    cout << "Ingrese el precio del producto: ";
    cin >> precio;
    if (precio > 1000) {
        float descuento = precio * 0.10;
        float precioFinal = precio - descuento;
        cout << "Descuento aplicado: " << descuento << endl;
        cout << "Precio final: " << precioFinal << endl;
    } else {
        cout << "No aplica descuento. Precio final: " << precio << endl;
    }
}

int main() {
    const int TAM = 8;
    float precios[TAM];
    ingresarDatos(precios, TAM);
    float mayor, menor;
    encontrarMayorMenor(precios, TAM, mayor, menor);
    cout << "=== RESULTADOS ===" <<endl;
    cout << "Mayor precio ingresado: " << mayor << endl;
    cout << "Menor precio ingresado: " << menor << endl;
    mostrarDatosProgramador();
    calcularDescuento();

    return 0;
}