// Catalogo complementario de Sakura Store.
// Se ejecuta por separado en la consola.
#include <iostream>
#include <string>
using namespace std;

int main() {
    string productos[3] = {
        "Cartas Pokemon 151",
        "Figura Dandadan",
        "Manga Danganronpa"
    };

    cout << "SAKURA STORE - PRODUCTOS DESTACADOS" << endl;
    for (int i = 0; i < 3; i++) {
        cout << i + 1 << ". " << productos[i] << endl;
    }
    return 0;
}
