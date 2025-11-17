#include <iostream>
using namespace std;

int main() {
    int arreglo[5];
    bool lleno = false;
    int opcion;

    do {
        cout << "========= MENU PRINCIPAL =========" << endl;
        cout << "1. Llenar el arreglo\n";
        cout << "2. Sumar los elementos del arreglo\n";
        cout << "3. Modificar una posicion\n";
        cout << "4. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {

        case 1: { 
            cout << "--- Llenando el arreglo ---\n";
            for (int i = 0; i < 5; i++) {
                cout << "Ingrese valor para la posicion [" << i << "]: ";
                cin >> arreglo[i];
            }
            lleno = true;
            cout << "Arreglo llenado correctamente.\n";
            break;
        }

        case 2: { 
            if (!lleno) {
                cout << "ERROR: El arreglo aun no ha sido llenado.\n";
            } else {
                int suma = 0;
                for (int i = 0; i < 5; i++) {
                    suma += arreglo[i];
                }
                cout << "La suma de los elementos es: " << suma << endl;
            }
            break;
        }

        case 3: {
            if (!lleno) {
                cout << "Debe llenar el arreglo primero.\n";
            } else {
                int pos, nuevoValor;
                cout << "Ingrese la posicion a modificar (0 a 4): ";
                cin >> pos;
                if (pos < 0 || pos > 4) {
                    cout <<"Posicion fuera de rango.\n";
                } else {
                    cout <<"Ingrese el nuevo valor: ";
                    cin >> nuevoValor;
                    arreglo[pos] = nuevoValor;
                    cout <<"Valor actualizado correctamente.\n";
                }
            }
            break;
        }
        case 4:
            cout <<"Saliendo del programa...\n";
            break;
        default:
            cout <<"Opcion invalida. Intente nuevamente.\n";
        }
    } while (opcion != 4);

    return 0;
}
