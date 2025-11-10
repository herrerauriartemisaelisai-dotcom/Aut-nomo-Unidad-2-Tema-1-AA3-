/*Crea un programa que permita a los usuarios ingresar notas para varios
estudiantes y calcular el promedio de las notas ingresadas. El programa
debe permitir al usuario ingresar varias notas hasta que decida terminar.
Implementa la sobrecarga de funciones para calcular el promedio de las
notas, aceptando tanto enteros como flotantes.*/

#include <iostream>
using namespace std; 

// Hay dos funciones "promedio" con el mismo nombre,
// pero una recibe enteros y otra recibe flotantes.

float promedio (int a, int b)
{
    return (float) a / b;
}

float promedio (float a, int b)
{
    return a / b;
}

int main()
{
    int opcion;
    int contador = 0;
    int sumaenteros = 0;
    float sumaflotantes = 0.0;
    char continuar;
    bool usarfloat = false;

    cout << "¿Deseas ingresar notas con decimales (1) o sin decimales (0)? ";
    cin >> opcion;
    usarfloat = (opcion == 1);

    do// Se repite hasta que el usuario diga que no ('N')
    {
        if (usarfloat)// Si eligió notas decimales
        {
            float nota;
            cout <<"Ingresa una nota decimal: ";
            cin>>nota;
            sumaflotantes += nota;
        }
        else// Si eligió notas enteras
        {
            int nota;
            cout<<"Ingresa una nota sin decimales: ";
            cin>>nota;
            sumaenteros += nota;
        }
        contador++;// cuenta cuántas notas se ingresaron

        cout<<"¿Desea ingresar otra nota? S/N: ";
        cin>>continuar;
    }while (continuar == 's' || continuar == 'S');

    float prom;


    if (usarfloat)
    {
        prom = promedio(sumaflotantes, contador);
    }
    else
    {
        prom = promedio(sumaenteros, contador);
    }
    cout << "\nEl promedio de las notas es: " << prom << endl;

    return 0;
}