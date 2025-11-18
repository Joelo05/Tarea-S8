#include <iostream>
using namespace std;

float calcularDescuento(float precio, float porcentaje) {
    return precio * (porcentaje / 100.0);
}

float calcularTotalPagar(float precioBase, float d1, float d2) {
    float desc1 = calcularDescuento(precioBase, d1);
    float desc2 = calcularDescuento(precioBase, d2);
    return precioBase - desc1 - desc2;
}

int main() {
    float precio, porc1, porc2;

    cout << "Ingrese el precio mensual del plan: ";
    cin >> precio;
    cout << "Ingrese porcentaje del descuento por fidelidad: ";
    cin >> porc1;
    cout << "Ingrese porcentaje del descuento promocional: ";
    cin >> porc2;

    float total = calcularTotalPagar(precio, porc1, porc2);

    cout << "Total a pagar luego de descuentos: $" << total << endl;

    return 0;
}
