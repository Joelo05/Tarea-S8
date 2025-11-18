#include <iostream>
using namespace std;

int main() {
    int arreglo[5];
    bool inicializado = false;
    int opcion;

    do {
        cout << "\n===== MENU =====\n";
        cout << "1. Llenar el arreglo\n";
        cout << "2. Sumar los elementos\n";
        cout << "3. Modificar una posicion\n";
        cout << "4. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {
        case 1:
            cout << "\nLlenando el arreglo...\n";
            for (int i = 0; i < 5; i++) {
                cout << "Ingrese un valor para la posicion " << i << ": ";
                cin >> arreglo[i];
            }
            inicializado = true;
            cout << "Arreglo llenado correctamente.\n";
            break;

        case 2:
            if (!inicializado) {
                cout << "ERROR: El arreglo no ha sido llenado.\n";
            } else {
                int suma = 0;
                for (int i = 0; i < 5; i++)
                    suma += arreglo[i];
                cout << "La suma de los elementos es: " << suma << endl;
            }
            break;

        case 3:
            if (!inicializado) {
                cout << "ERROR: Primero debe llenar el arreglo.\n";
            } else {
                int pos, valor;
                cout << "Ingrese la posicion a modificar (0-4): ";
                cin >> pos;
                if (pos >= 0 && pos < 5) {
                    cout << "Ingrese el nuevo valor: ";
                    cin >> valor;
                    arreglo[pos] = valor;
                    cout << "Posicion modificada correctamente.\n";
                } else {
                    cout << "ERROR: Posicion invalida.\n";
                }
            }
            break;

        case 4:
            cout << "Saliendo del programa...\n";
            break;

        default:
            cout << "Opcion no valida.\n";
        }

    } while (opcion != 4);

    return 0;
}
