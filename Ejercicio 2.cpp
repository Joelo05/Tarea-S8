#include <iostream>
using namespace std;

void ingresarDatos(float precios[], int tam) {
    cout << "\nIngresando precios...\n";
    for (int i = 0; i < tam; i++) {
        cout << "Precio " << i+1 << ": ";
        cin >> precios[i];
    }
}

void encontrarMayorMenor(float precios[], int tam, float &mayor, float &menor) {
    mayor = precios[0];
    menor = precios[0];
    for (int i = 1; i < tam; i++) {
        if (precios[i] > mayor) mayor = precios[i];
        if (precios[i] < menor) menor = precios[i];
    }
}

void mostrarDatosProgramador() {
    cout << "\n===== DATOS DEL PROGRAMADOR =====\n";
    cout << "Nombre: Redes\n";
    cout << "Carrera: Desarrollo de Software\n";
    cout << "Institución: Escuela Politecnica Nacional\n";
}

void calcularDescuento() {
    string producto;
    float precio;

    cout << "\nIngrese nombre del producto: ";
    cin >> producto;
    cout << "Ingrese precio: ";
    cin >> precio;

    if (precio > 1000) {
        float desc = precio * 0.10;
        float final = precio - desc;
        cout << "Descuento aplicado: " << desc << endl;
        cout << "Precio final: " << final << endl;
    } else {
        cout << "No aplica descuento. Precio final: " << precio << endl;
    }
}

int main() {
    float precios[8];
    float mayor, menor;

    ingresarDatos(precios, 8);

    encontrarMayorMenor(precios, 8, mayor, menor);
    cout << "\nMayor precio: " << mayor << endl;
    cout << "Menor precio: " << menor << endl;

    mostrarDatosProgramador();
    calcularDescuento();

    return 0;
}
