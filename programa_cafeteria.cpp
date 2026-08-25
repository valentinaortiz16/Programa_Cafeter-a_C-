#include <iostream>
#include <string>
using namespace std;

int main() {

    string nombre, producto;
    int cantidad;
    double precio, dinero;

    cout << "Nombre de la estudiante: ";
    getline(cin, nombre);

    cout << "Nombre del producto: ";
    getline(cin, producto);

    cout << "Cantidad: ";
    cin >> cantidad;

    cout << "Precio por unidad: ";
    cin >> precio;

    cout << "Dinero entregado: ";
    cin >> dinero;

    double subtotal = cantidad * precio;
    double descuento = subtotal * 0.10;
    double total = subtotal - descuento;

    cout << "\nEstudiante: " << nombre << endl;
    cout << "Producto: " << producto << endl;
    cout << "Subtotal: $" << subtotal << endl;
    cout << "Descuento: $" << descuento << endl;
    cout << "Total: $" << total << endl;

    if (dinero >= total) {
        double cambio = dinero - total;
        cout << "El dinero si cubre el pago." << endl;
        cout << "Cambio: $" << cambio << endl;
    } else {
        double faltante = total - dinero;
        cout << "El dinero no cubre el pago." << endl;
        cout << "Dinero faltante: $" << faltante << endl;
    }

    return 0;
}



