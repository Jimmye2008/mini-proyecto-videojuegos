/*
Nombre del estudiante: Jimmy Bejarano
Tema: Sistema de gestion de videojuegos
Descripcion: Programa en consola para registrar, consultar y analizar una
coleccion personal de videojuegos, incluyendo un componente creativo que
recomienda el proximo juego a jugar segun las horas jugadas y la calificacion.

Entrada: nombre del juego, horas jugadas, calificacion, opcion del menu y
nombre a buscar
Proceso: validar, almacenar, recorrer, calcular, buscar y recomendar
Salida: menu, listado de juegos, reporte general, resultado de busqueda y
recomendacion
*/
#include <iostream>
using namespace std;

const int MAX_JUEGOS = 20;

// Funciones del menu

// Muestra el menu principal del sistema
void mostrarMenu()
{
    cout << endl;
    cout <<  "MI COLECCION DE VIDEOJUEGOS " << endl;
    cout << "1. Registrar un videojuego" << endl;
    cout << "2. Mostrar todos los videojuegos" << endl;
    cout << "3. Buscar un videojuego por nombre" << endl;
    cout << "4. Mostrar reporte general" << endl;
    cout << "5. Recomendar el proximo juego a jugar" << endl;
    cout << "6. Salir" << endl;
    cout << "Seleccione una opcion: ";
}

// Pide una opcion de menu y la valida entre 1 y 6
int leerOpcionMenu()
{
    int opcion;
    cin >> opcion;

    while (opcion < 1 || opcion > 6)
    {
        cout << "Opcion invalida. Ingrese un numero entre 1 y 6: ";
        cin >> opcion;
    }

    return opcion;
}
