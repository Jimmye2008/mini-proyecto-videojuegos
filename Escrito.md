# Mi Coleccion de Videojuegos
Sistema de gestion en consola para registrar, consultar y analizar una coleccion personal de videojuegos, desarrollado en C++ como mini-proyecto integrador del bootcamp Programacion Cero a POO.

# Datos que administra
Por cada videojuego, el sistema guarda:

- **Nombre** del videojuego (dato identificador, usado para la busqueda).
- **Horas jugadas** (numero entero).
- **Calificacion** personal del 0 al 10 (numero real).

El sistema permite registrar hasta 20 videojuegos.

## Funcionalidades del menu
1. **Registrar un videojuego**: pide nombre, horas jugadas y calificacion, validando que las horas no sean negativas, que la calificacion este entre 0 y 10, y que no se supere el limite de 20 registros.
2. **Mostrar todos los videojuegos**: lista cada juego registrado con sus datos.
3. **Buscar un videojuego por nombre**: realiza una busqueda secuencial exacta e informa si no encuentra coincidencias.
4. **Mostrar reporte general**: presenta el total de horas jugadas acumuladas, el promedio de calificacion, el juego con mas horas jugadas y el juego mejor calificado.
5. **Recomendar el proximo juego a jugar** (componente creativo): revisa los juegos con menos horas jugadas que el promedio y recomienda, entre esos, el que tiene la mejor calificacion. Es decir, prioriza juegos que ya calificaste bien pero que todavia no has explorado a fondo.
6. **Salir**: finaliza el programa.

El menu se repite hasta que se selecciona la opcion 6.

## Funcionalidad creativa
La opcion 5 implementa una recomendacion real basada en los datos ingresados: calcula el promedio de horas jugadas de toda la coleccion y, entre los juegos que estan por debajo de ese promedio, elige el que tiene la calificacion mas alta. Esto sugiere continuar con un juego que ya se disfruto pero que se ha jugado poco, en lugar de simplemente mostrar un mensaje generico.

## Instrucciones para compilar y ejecutar
Con g++ instalado (por ejemplo desde MSYS2 o MinGW):

```
g++ main.cpp -o main.exe
.\main.exe
```

En Linux o macOS:

```
g++ main.cpp -o main
./main
```

## Autor
Jimmy Bejarano