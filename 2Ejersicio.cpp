/* Desarrolla un programa que convierta una cantidad en dinero a
monedas de diferentes denominaciones. El programa debe utilizar
2
funciones para calcular el número de monedas que corresponden a
cada denominación (por ejemplo, 1 dólar y 50, 25, 10, 5, 1 centavos).*/

#include <iostream>
using namespace std;

// Convierte la cantidad en dólares a centavos.
// Se multiplica por 100 y se usa "+0.5" para redondear y no tener perdida de dinero.
int convertirACentavos(float dolares) 
{
    return static_cast<int>(dolares * 100 + 0.5); 
}

// Recibe la cantidad total en centavos y divide 
// para saber cuántas monedas hay de cada tipo.
// El operador % (módulo) calcula el resto después de cada división.
void calcularMonedas(int centavos) 
{
    int monedas100 = centavos / 100; centavos %= 100;
    int monedas50  = centavos / 50;  centavos %= 50;
    int monedas25  = centavos / 25;  centavos %= 25;
    int monedas10  = centavos / 10;  centavos %= 10;
    int monedas5   = centavos / 5;   centavos %= 5;
    int monedas1   = centavos;

    cout << "\nDistribución de monedas:\n";
    cout << monedas100 << " monedas de $1\n";
    cout << monedas50  << " monedas de 50 centavos\n";
    cout << monedas25  << " monedas de 25 centavos\n";
    cout << monedas10  << " monedas de 10 centavos\n";
    cout << monedas5   << " monedas de 5 centavos\n";
    cout << monedas1   << " monedas de 1 centavo\n";
}
// Pide al usuario una cantidad, la convierte a centavos
// y llama a la función que calcula las monedas.
int main() 
{
    float cantidad;
    cout << "Ingrese la cantidad en dólares: ";
    cin >> cantidad;

    int totalCentavos = convertirACentavos(cantidad);calcularMonedas(totalCentavos);

    return 0;
}