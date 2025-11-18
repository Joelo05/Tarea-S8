#include <iostream>
using namespace std;

float calcularIVA(float base) { return base * 0.15; }
float calcularICE(float base) { return base * 0.15; }

float descuentoTerceraEdad(float base, int edad) {
    if (edad > 65) return base * 0.50;
    return 0;
}

float descuentoInstalacion(string metodo) {
    if (metodo == "tarjeta") return 0.50;
    if (metodo == "efectivo") return 0.10;
    return 0;
}

int main() {
    int opcion;
    const float instalacionBase = 120.0;

    do {
        cout << "\n===== MENÚ DE SERVICIOS CLARO EP =====\n";
        cout << "1. Telefonia Fija ($7.99)\n";
        cout << "2. TV Satelital ($28.50)\n";
        cout << "3. Internet Hogar ($18.00)\n";
        cout << "4. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        if (opcion >= 1 && opcion <= 3) {
            float base = (opcion == 1) ? 7.99 :
                         (opcion == 2) ? 28.50 : 18.00;

            float iva = calcularIVA(base);
            float ice = (opcion == 2) ? calcularICE(base) : 0;

            cout << "Ingrese edad del cliente: ";
            int edad;
            cin >> edad;

            float descEdad = descuentoTerceraEdad(base, edad);
            float precioFinal = base - descEdad + iva + ice;

            cout << "Metodo de pago (tarjeta / efectivo / otro): ";
            string metodo;
            cin >> metodo;

            float descInst = descuentoInstalacion(metodo);
            float instFinal = instalacionBase - (instalacionBase * descInst);

            cout << "\n===== RESUMEN =====\n";
            cout << "Base del servicio: $" << base << endl;
            cout << "IVA: $" << iva << endl;
            cout << "ICE: $" << ice << endl;
            cout << "Descuento tercera edad: $" << descEdad << endl;
            cout << "Precio mensual final: $" << precioFinal << endl;
            cout << "Costo instalacion final: $" << instFinal << endl;
        }

    } while (opcion != 4);

    cout << "Saliendo...\n";
    return 0;
}
