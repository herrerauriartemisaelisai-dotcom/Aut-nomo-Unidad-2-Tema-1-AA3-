#include <iostream>
using namespace std;


// Función para imprimir las unidades (1–9)
// Se usa cuando el número tiene solo una cifra o para completar decenas.

void imprimirUnidades(int u) {
    if (u == 1) cout << "uno";
    else if (u == 2) cout << "dos";
    else if (u == 3) cout << "tres";
    else if (u == 4) cout << "cuatro";
    else if (u == 5) cout << "cinco";
    else if (u == 6) cout << "seis";
    else if (u == 7) cout << "siete";
    else if (u == 8) cout << "ocho";
    else if (u == 9) cout << "nueve";
}


// Función para imprimir los números del 10 al 19 como tiene nombres únicos entonces solo usa en ese rango

void imprimirEspeciales(int n) {
    if (n == 10) cout << "diez";
    else if (n == 11) cout << "once";
    else if (n == 12) cout << "doce";
    else if (n == 13) cout << "trece";
    else if (n == 14) cout << "catorce";
    else if (n == 15) cout << "quince";
    else if (n == 16) cout << "dieciséis";
    else if (n == 17) cout << "diecisiete";
    else if (n == 18) cout << "dieciocho";
    else if (n == 19) cout << "diecinueve";
}


// Función para imprimir decenas (20–99)
// Divide el número en decenas (d) y unidades (u).
// Usa el operador % para obtener el resto y construir frases como "treinta y dos".

void imprimirDecenas(int n) {
    int d = n / 10;
    int u = n % 10;

    if (n < 10) {
        imprimirUnidades(u);
    }
    else if (n >= 10 && n < 20) {
        imprimirEspeciales(n);
    }
    else if (d == 2) {
        if (u == 0) cout << "veinte";
        else {
            cout << "veinti";
            imprimirUnidades(u);
        }
    }
    else if (d == 3) {
        cout << "treinta";
        if (u != 0) {
            cout << " y ";
            imprimirUnidades(u);
        }
    }
    else if (d == 4) {
        cout << "cuarenta";
        if (u != 0) {
            cout << " y ";
            imprimirUnidades(u);
        }
    }
    else if (d == 5) {
        cout << "cincuenta";
        if (u != 0) {
            cout << " y ";
            imprimirUnidades(u);
        }
    }
    else if (d == 6) {
        cout << "sesenta";
        if (u != 0) {
            cout << " y ";
            imprimirUnidades(u);
        }
    }
    else if (d == 7) {
        cout << "setenta";
        if (u != 0) {
            cout << " y ";
            imprimirUnidades(u);
        }
    }
    else if (d == 8) {
        cout << "ochenta";
        if (u != 0) {
            cout << " y ";
            imprimirUnidades(u);
        }
    }
    else if (d == 9) {
        cout << "noventa";
        if (u != 0) {
            cout << " y ";
            imprimirUnidades(u);
        }
    }
}


// Función para imprimir centenas (100–999)
// Divide el número en centenas y resto (para las decenas siguientes).
// Usa % para obtener el resto y llama a imprimirDecenas(resto) si no es 0.

void imprimirCentenas(int n) {
    int c = n / 100;
    int resto = n % 100;

    if (n == 100) {
        cout << "cien";
        return;
    }

    if (c == 1) cout << "ciento ";
    else if (c == 2) cout << "doscientos ";
    else if (c == 3) cout << "trescientos ";
    else if (c == 4) cout << "cuatrocientos ";
    else if (c == 5) cout << "quinientos ";
    else if (c == 6) cout << "seiscientos ";
    else if (c == 7) cout << "setecientos ";
    else if (c == 8) cout << "ochocientos ";
    else if (c == 9) cout << "novecientos ";

    if (resto != 0) {
        imprimirDecenas(resto);
    }
}


// Función principal
// Pide un número al usuario entre 1 y 999.
// Dependiendo del valor, llama a la función que debe.

int main() {
    int numero;
    cout << "Ingrese un número entre 1 y 999: ";
    cin >> numero;

    if (numero < 1 || numero > 999) {
        cout << "Número fuera de rango.";
        return 0;
    }

    cout << numero << " → ";

    if (numero < 100) {
        imprimirDecenas(numero);
    } else {
        imprimirCentenas(numero);
    }

    cout << endl;
    return 0;
}
