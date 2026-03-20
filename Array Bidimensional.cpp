// Ejemplo 1.
#include <iostream>
using namespace std;

int main() {
// Definición: 2 filas x 3 columnas
int matriz[2][3] = {
{10, 20, 30}, // Fila 0
{40, 50, 60}  // Fila 1
};

// Acceder a elementos específicos (5:11)
cout << "Elemento en [1][0]: " << matriz[1][0] << endl; // Imprime 40
cout << "Elemento en [0][1]: " << matriz[0][1] << endl; // Imprime 20

return 0;
}

// Ejemplo 2.
Este ejemplo recorre la matriz predefinida para mostrar todos sus elementos y sus posiciones.

cpp
#include <iostream>
using namespace std;

int main() {
int matriz[2][3] = {
{10, 20, 30},
{40, 50, 60}
};

// Recorrer filas (i) y columnas (j)
for (int i = 0; i < 2; i++) {
for (int j = 0; j < 3; j++) {
cout << "[" << i << "," << j << "] = " << matriz[i][j] << " ";
}
cout << endl; // Salto de línea por cada fila
}

return 0;
}

// Ejemplo 3.
Este código permite al usuario definir el tamaño de la matriz y rellenarla con datos.

cpp
#include <iostream>
using namespace std;

int main() {
int filas, columnas;

cout << "Ingrese el numero de filas: ";
cin >> filas;
cout << "Ingrese el numero de columnas: ";
cin >> columnas;

int matriz[filas][columnas]; // Definir tamaño

// Ingresar datos
for (int i = 0; i < filas; i++) {
for (int j = 0; j < columnas; j++) {
cout << "Ingrese valor para [" << i << "," << j << "]: ";
cin >> matriz[i][j];
}
}

// Mostrar datos ingresados
cout << "\nMatriz ingresada:\n";
for (int i = 0; i < filas; i++) {
for (int j = 0; j < columnas; j++) {
cout << matriz[i][j] << " ";
}
cout << endl;
}

return 0;
}
