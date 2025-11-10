#include <iostream>
#include <iomanip>  // para setprecision()
#include <cmath>    // para sqrt()
using namespace std;

// 1Función que calcula el discriminante
// Fórmula: D = b² - 4ac

float calcularDiscriminante(float a, float b, float c) 
{
    return (b * b) - (4 * a * c);
}


// Función que resuelve la ecuación según el valor de D
// Muestra las soluciones con dos decimales

void resolverEcuacion(float a, float b, float c) 
{
    float D = calcularDiscriminante(a, b, c);

    cout << fixed << setprecision(2); // mostrar solo 2 decimales
    cout << "\nEl discriminante (D) = " << D << endl;

    // Caso 1: dos soluciones reales y distintas
    if (D > 0) {
        float x1 = (-b + sqrt(D)) / (2 * a);
        float x2 = (-b - sqrt(D)) / (2 * a);
        cout << "Dos soluciones reales y distintas:\n";
        cout << "x1 = " << x1 << endl;
        cout << "x2 = " << x2 << endl;
    }
    // Caso 2: una solución real doble
    else if (D == 0) {
        float x = -b / (2 * a);
        cout << "Una solución real doble:\n";
        cout << "x1 = x2 = " << x << endl;
    }
    // Caso 3: soluciones complejas
    else {
        float parteReal = -b / (2 * a);
        float parteImaginaria = sqrt(-D) / (2 * a);
        cout << "Dos soluciones complejas:\n";
        cout << "x1 = " << parteReal << " + " << parteImaginaria << "i" << endl;
        cout << "x2 = " << parteReal << " - " << parteImaginaria << "i" << endl;
    }
}


// 3Función principal: pide datos y llama a resolverEcuacion()

int main() 
{
    float a, b, c;

    cout << "=== Resolver ecuación cuadrática ===" << endl;
    cout << "Forma general: ax² + bx + c = 0\n" << endl;

    cout << "Ingrese el valor de a: ";
    cin >> a;

    cout << "Ingrese el valor de b: ";
    cin >> b;

    cout << "Ingrese el valor de c: ";
    cin >> c;

    resolverEcuacion(a, b, c);

    return 0;
}
