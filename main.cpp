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

// Funciones de validacion

// Pide las horas jugadas y valida que no sean negativas
int pedirHorasJugadas()
{
    int horas;
    cout << "Ingrese las horas jugadas: ";
    cin >> horas;

    while (horas < 0)
    {
        cout << "Valor invalido. Las horas jugadas no pueden ser negativas: ";
        cin >> horas;
    }

    return horas;
}

// Pide la calificacion y valida que este entre 0 y 10
double pedirCalificacion()
{
    double calificacion;
    cout << "Ingrese la calificacion del juego (0 a 10): ";
    cin >> calificacion;

    while (calificacion < 0 || calificacion > 10)
    {
        cout << "Valor invalido. Ingrese una calificacion entre 0 y 10: ";
        cin >> calificacion;
    }

    return calificacion;
}

// Funciones principales del sistema

// Registra un nuevo videojuego. Devuelve la cantidad actualizada de registros
int registrarVideojuego(string nombres[], int horas[], double calificaciones[], int cantidad)
{
    if (cantidad >= MAX_JUEGOS)
    {
        cout << endl << "Se alcanzo el limite de " << MAX_JUEGOS << " videojuegos. No se puede registrar mas." << endl;
        return cantidad;
    }

    cout << endl << "Ingrese el nombre del videojuego (sin espacios): ";
    cin >> nombres[cantidad];

    horas[cantidad] = pedirHorasJugadas();
    calificaciones[cantidad] = pedirCalificacion();

    cout << "Videojuego registrado correctamente." << endl;

    return cantidad + 1;
}

// Muestra todos los videojuegos registrados
void mostrarVideojuegos(string nombres[], int horas[], double calificaciones[], int cantidad)
{
    if (cantidad == 0)
    {
        cout << endl << "Todavia no hay videojuegos registrados." << endl;
        return;
    }

    cout << endl <<  "COLECCION DE VIDEOJUEGOS " << endl;
    for (int i = 0; i < cantidad; i++)
    {
        cout << (i + 1) << ". " << nombres[i]
             << " - Horas jugadas: " << horas[i]
             << " - Calificacion: " << calificaciones[i] << endl;
    }
}

// Busca un videojuego por nombre mediante busqueda secuencial
void buscarVideojuego(string nombres[], int horas[], double calificaciones[], int cantidad, string nombreBuscado)
{
    if (cantidad == 0)
    {
        cout << endl << "Todavia no hay videojuegos registrados." << endl;
        return;
    }

    int posicionEncontrada = -1;
    for (int i = 0; i < cantidad; i++)
    {
        if (nombres[i] == nombreBuscado)
        {
            posicionEncontrada = i;
            break;
        }
    }

    if (posicionEncontrada == -1)
    {
        cout << endl << "No se encontro ningun videojuego con el nombre \"" << nombreBuscado << "\"." << endl;
    }
    else
    {
        cout << endl << "Videojuego encontrado:" << endl;
        cout << "Nombre: " << nombres[posicionEncontrada] << endl;
        cout << "Horas jugadas: " << horas[posicionEncontrada] << endl;
        cout << "Calificacion: " << calificaciones[posicionEncontrada] << endl;
    }
}
