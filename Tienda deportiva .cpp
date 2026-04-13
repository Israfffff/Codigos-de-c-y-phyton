#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    vector<string> inventario;
    string articulo;

    cout << "Registro de Inventario Deportivo" << endl;


    for(int i = 0; i < 3; i++) {
        cout << "Ingrese el nombre del articulo " << (i+1) << ": ";
        getline(cin, articulo);                                               // 1. Ingreso de al menos tres datos
        inventario.push_back(articulo);
    }


    cout << "\nInventario inicial:" << endl;
    for(int i = 0; i < inventario.size(); i++) {                             // 2. Mostrar los datos almacenados
        cout << "- " << inventario[i] << endl;
    }

    // 3. Operación: Agregar un nuevo elemento a la estructura
    cout << "\nLlego un nuevo lote. Agregando articulo al inventario" << endl;
    cout << "Ingrese el nombre del nuevo articulo: ";
    getline(cin, articulo);
    inventario.push_back(articulo); // Operación de agregado dinámico

    // Mostrar el inventario actualizado
    cout << "\nInventario actualizado:" << endl;
    for(int i = 0; i < inventario.size(); i++) {
        cout << "- " << inventario[i] << endl;
    }

    return 0;
}