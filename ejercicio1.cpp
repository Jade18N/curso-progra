/*
Autor: Jade Revelo
Curso: Bootcamp Programación Cero a POO 
Clase: 10 - Examen 1 (C++) 
Fecha: 18/03/2026 
Tema: Sistema de registro y análisis de notas de estudiantes
*/

#include <iostream>
#include <string>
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
    
// Evalúa el valor de la opción elegida por el usuario
switch(opcion) {
            case 1:
                cout << "Seleccionaste la opcion 1 " << endl;
                do {
                cout << "Ingrese la cantidad de estudiantes: ";
                cin>> cantidad;
                if(cantidad < 1 || cantidad > 20){
                    cout<< "cantidad invalida"<< endl;
                }
                 } while(cantidad < 1 || cantidad > 20);
//se usa cin.ignore para limpiar el enter que se guardo anteriormente
                cin.ignore();
                for(int i = 0; i < cantidad; i++) {
                    cout << "Ingrese el nombre del estudiante " << i + 1 << ": ";
                    getline(cin, nombres[i]);

                    do {
                        cout << "Ingrese la nota de " << nombres[i] << ": ";
                        cin >> notas[i];

                        if(notas[i] < 0 || notas[i] > 20) {
                            cout << "Nota invalida recuerde que debe ser de 0 a 20" << endl;
                        }

                    } while(notas[i] < 0 || notas[i] > 20);

                    cin.ignore();
                }

                cout << "Datos registrados correctamente" << endl;

                break;
            case 2:
                cout << "Seleccionaste la opcion 2" << endl;
                 if(cantidad == 0) {
                    cout << "No hay estudiantes registrados" << endl;
                } else {
                    cout << "\nListado de estudiantes:" << endl;
                    for(int i = 0; i < cantidad; i++) {
                        cout << i + 1 << ". " << nombres[i] << " - " << notas[i] << endl;
                    }
                }
                break;
            case 3:
                cout << "Seleccionaste la opcion 3" << endl;
                 if(cantidad == 0) {
                    cout << "No hay estudiantes registrados" << endl;
                } else {
                    float suma = 0;
                    float promedio;

                    for(int i = 0; i < cantidad; i++) {
                        suma = suma + notas[i];
                    }

                    promedio = suma / cantidad;

                    cout << "Promedio general: " << promedio << endl;
                }
                break;
            case 4:
                cout << "Seleccionaste la opcion 4" << endl;
                if(cantidad == 0) {
                    cout << "No hay estudiantes registrados" << endl;
                } else {
                    float mayor = notas[0];
                    float menor = notas[0];
                    string nombreMayor = nombres[0];
                    string nombreMenor = nombres[0];

                    for(int i = 1; i < cantidad; i++) {
                        if(notas[i] > mayor) {
                            mayor = notas[i];
                            nombreMayor = nombres[i];
                        }

                        if(notas[i] < menor) {
                            menor = notas[i];
                            nombreMenor = nombres[i];
                        }
                    }

                    cout << "Nota mayor: " << nombreMayor << " - " << mayor << endl;
                    cout << "Nota menor: " << nombreMenor << " - " << menor << endl;
                }
                break;
            case 5:
                cout << "Seleccionaste la opcion 5" << endl;
                if(cantidad == 0) {
                    cout << "No hay estudiantes registrados" << endl;
                } else {
                    int aprobados = 0;
                    int reprobados = 0;

                    for(int i = 0; i < cantidad; i++) {
                        if(notas[i] >= 14) {
                            aprobados++;
                        } else {
                            reprobados++;
                        }
                    }

                    cout << "Aprobados: " << aprobados << endl;
                    cout << "Reprobados: " << reprobados << endl;
                }
                break;
            case 6:
                cout << "Seleccionaste la opcion 6" << endl;
                 if(cantidad == 0) {
                    cout << "No hay estudiantes registrados" << endl;
                } else {
                    string buscado;
                    bool encontrado = false;

                    cout << "Ingrese el nombre a buscar: ";
                        cin >> buscado;

                    for(int i = 0; i < cantidad; i++) {
                        if(nombres[i] == buscado) {
                            cout << "Nombre: " << nombres[i] << endl;
                            cout << "Nota: " << notas[i] << endl;

                            if(notas[i] >= 14) {
                                cout << "Estado: Aprobado" << endl;
                            } else {
                                cout << "Estado: Reprobado" << endl;
                            }

                            encontrado = true;
                        }
                    }

                    if(encontrado == false) {
                        cout << "Estudiante no encontrado" << endl;
                    }
                }
                break;
            case 7:
                cout << "Saliendo del programa..." << endl;
                break;
            default:
                cout << "La opcion seleccionada es invalida" << endl;
             }

    } while(opcion != 7);

    return 0;
}