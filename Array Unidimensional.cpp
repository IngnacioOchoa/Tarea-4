// ejemplo 1.
#include <iostream>
using namespace std;

int main() {
// Definir arreglo de tamaño 4
int notas[4];

// Asignar valores por índice (inician en 0)
notas[0] = 80;
notas[1] = 65;
notas[2] = 60;
notas[3] = 75;

// Mostrar valores
cout << notas[0] << endl;
cout << notas[1] << endl;
cout << notas[2] << endl;
cout << notas[3] << endl;

return 0;
}

// Ejermplo 2. 
#include <iostream>
using namespace std;

int main() {
// Inicialización directa
int notas[4] = {80, 65, 60, 75};

for(int i = 0; i < 4; i++) {
cout << notas[i] << endl;
}

return 0;
}

// Ejemplo 3.
#include <iostream>
using namespace std;

int main() {
int notas[4] = {80, 65, 60, 75};

// For clásico
cout << "For clásico:" << endl;
for(int i = 0; i < 4; i++) {
cout << notas[i] << endl;
}

// For mejorado (Foreach)
cout << "Foreach:" << endl;
for(int nota : notas) {
cout << nota << endl;
}

return 0;
}

// Ejemplo 4.
#include <iostream>
using namespace std;

int main() {
int tamaño;
cout << "¿Cuántas notas desea ingresar?: ";
cin >> tamaño;

int notas[tamaño]; // Creación dinámica del arreglo

// Llenar arreglo
for(int i = 0; i < tamaño; i++) {
cout << "Ingrese nota " << i + 1 << ": ";
cin >> notas[i];
}

// Mostrar y calcular promedio
double suma = 0;
cout << "\nNotas ingresadas:" << endl;
for(int i = 0; i < tamaño; i++) {
cout << notas[i] << endl;
suma += notas[i];
}

cout << "Promedio: " << suma / tamaño << endl;

return 0;
}

// Ejemplo 5.
#include <iostream>
using namespace std;

int main() {
char nombre[30];

cout << "Ingrese su nombre completo: ";
// cin.get permite leer espacios
cin.get(nombre, 30);

cout << "Hola, " << nombre << endl;

return 0;
}

// Ejemplo 6.
#include <iostream>
using namespace std;

int main() {
string nombre;
int edad;

cout << "Ingrese edad: ";
cin >> edad;
cin.ignore(); // IMPORTANTE: Limpia el salto de línea del buffer

cout << "Ingrese nombre completo: ";
getline(cin, nombre);

cout << "Nombre: " << nombre << ", Edad: " << edad << endl;

return 0;
}
