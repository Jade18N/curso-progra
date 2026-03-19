/*
Autor: Jade Revelo
Curso: Bootcamp Programación Cero a POO 
Clase: 10 - Examen 1 (C++) 
Fecha: 18/03/2026 
Tema: Sistema de registro y análisis de notas de estudiantes
*/

#include <iostream>
using namespace std;

int main (){
    //Definir las variables
    string nombres[20];
    float notas[20];
    int cantidad = 0, opcion ;

    do {
        cout << "\nMENU DE INICIO" << endl;
        cout << "1. Registrar estudiantes y notas" << endl;
        cout << "2. Mostrar listado completo" << endl;
        cout << "3. Mostrar promedio general" << endl;
        cout << "4. Mostrar nota mayor y nota menor" << endl;
        cout << "5. Mostrar aprobados y reprobados" << endl;
        cout << "6. Buscar estudiante por nombre" << endl;
        cout << "7. Salir" << endl;
        cout << "Ingrese una opcion: ";
        cin >> opcion;
    
}