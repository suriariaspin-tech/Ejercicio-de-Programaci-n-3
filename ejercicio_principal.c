/*
Nombres: Nicolás Menéndez, Joel Cruz y Suri Arias
Fecha: 25/05/2026
Descripción: Este programa es un sistema de gestión de superhéroes que permite registrar, mostrar, buscar, actualizar y eliminar superhéroes. 
Cada superhéroe tiene una ficha técnica que incluye su ciudad de origen, poderes, debilidades y archienemigo. 
El programa utiliza funciones para validar la entrada del usuario y gestionar la lista de superhéroes de manera eficiente.
*/

#include <stdio.h>
#include "funciones.h"

int main() {

    Superheroe heroes[MAX_HEROES]; // Arreglo de estructuras para almacenar los superhéroes registrados
    int totalHeroes = 0; // Variable para llevar el conteo de superhéroes registrados
    int opcion; // Variable para almacenar la opción seleccionada en el menú

    do {

        printf("\n===== MENU PRINCIPAL =====\n");
        printf("1. Registrar superheroe\n");
        printf("2. Mostrar superheroes\n");
        printf("3. Buscar superheroe\n");
        printf("4. Actualizar estado\n");
        printf("5. Eliminar superheroe\n");
        printf("6. Salir\n");
        printf("Seleccione una opcion: ");

        ValidarEntero(&opcion); // Llamada a la función para validar que la opción ingresada sea un número entero válido

        while(opcion < 1 || opcion > 6) { // BUCLE para validar que la opción esté dentro del rango permitido del menú
            printf("Opcion invalida. Ingrese nuevamente: ");
            ValidarEntero(&opcion);
        }

        switch(opcion) {

            case 1:
                RegistrarSuperheroe(heroes, &totalHeroes); // Llamada a la función para registrar un nuevo superhéroe
                break;

            case 2:
                MostrarSuperheroes(heroes, totalHeroes); // Llamada a la función para mostrar todos los superhéroes registrados
                break;

            case 3:
                BuscarSuperheroe(heroes, totalHeroes); // Llamada a la función para buscar un superhéroe por ID o nombre
                break;

            case 4:
                ActualizarEstado(heroes, totalHeroes); // Llamada a la función para actualizar el estado de un superhéroe
                break;

            case 5:
                EliminarSuperheroe(heroes, &totalHeroes); // Llamada a la función para eliminar un superhéroe registrado
                break;

            case 6:
                printf("Saliendo del programa...\n"); // Mensaje mostrado al finalizar el programa
                break;

        }

    } while(opcion != 6); // BUCLE principal del programa que se repite hasta seleccionar la opción salir

    return 0;

}