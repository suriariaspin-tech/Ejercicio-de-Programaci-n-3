#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "funciones.h"

// Función para limpiar el buffer después de usar scanf y evitar que fgets se salte
void LimpiarBuffer() {
    int c;
    while((c = getchar()) != '\n' && c != EOF) {
        // BUCLE para limpiar el buffer de entrada hasta encontrar salto de línea
    }
}

// Función para validar que el texto ingresado solo contenga letras, espacios, guiones y comas
int TextoValido(char texto[]) {
    for(int i = 0; texto[i] != '\0'; i++) { // BUCLE para recorrer cada caracter del texto ingresado
        if(!isalpha(texto[i]) && !isspace(texto[i]) && texto[i] != '-' && texto[i] != ',') { // Si el caracter no es letra ni espacio ni guion ni coma, el texto es inválido
            return 0;
        }
    }
    return 1; // Si el texto cumple las condiciones, se retorna 1
}

// Función para validar textos
void ValidarTexto(char texto[], int tamaño) {
    do {
        fgets(texto, tamaño, stdin);
        texto[strcspn(texto, "\n")] = 0; // Elimina el salto de línea generado por fgets
        if(strlen(texto) == 0) { // Verifica que el texto no esté vacío
            printf("La entrada no puede estar vacia. Ingrese nuevamente: ");
        } else if(!TextoValido(texto)) { // Verifica que el texto no tenga caracteres inválidos
            printf("Solo se permiten letras, espacios, guiones y comas. Ingrese nuevamente: ");
        }
    } while(strlen(texto) == 0 || !TextoValido(texto)); // BUCLE para repetir hasta ingresar texto válido
}

// Función para validar números enteros positivos
void ValidarEntero(int *numero) {
    while(scanf("%d", numero) != 1 || *numero < 0) { // BUCLE para validar enteros positivos
        printf("Valor invalido. Ingrese un numero entero positivo: ");
        LimpiarBuffer(); // Limpia el buffer después de una entrada inválida
    }
    LimpiarBuffer(); // Limpia el buffer después de una entrada válida
}

// Función para validar números flotantes positivos
void ValidarFloat(float *numero) {
    while(scanf("%f", numero) != 1 || *numero < 0) { // BUCLE para validar números flotantes positivos
        printf("Valor invalido. Ingrese un numero positivo: ");
        LimpiarBuffer(); // Limpia el buffer después de una entrada inválida
    }
    LimpiarBuffer(); // Limpia el buffer después de una entrada válida
}

// Función para validar la saga del superhéroe
void ValidarSaga(char saga[]) {
    do {
        fgets(saga, 30, stdin);
        saga[strcspn(saga, "\n")] = 0; // Elimina salto de línea

        if(strcmp(saga, "Marvel") != 0 && strcmp(saga, "DC Comic") != 0 && strcmp(saga, "Otro") != 0) { // BUCLE para validar que la saga sea una de las opciones permitidas
            printf("Saga invalida. Ingrese Marvel, DC Comic u Otro: ");
        }

    } while(strcmp(saga, "Marvel") != 0 && strcmp(saga, "DC Comic") != 0 && strcmp(saga, "Otro") != 0);
}

// Función para validar el estado del superhéroe
void ValidarEstado(char estado[]) {
    do {
        fgets(estado, 5, stdin);
        estado[strcspn(estado, "\n")] = 0; // Elimina salto de línea

        if(strcmp(estado, "SI") != 0 && strcmp(estado, "NO") != 0 && strcmp(estado, "si") != 0 && strcmp(estado, "no") != 0 && strcmp(estado, "Si") != 0 && strcmp(estado, "No") != 0) { // BUCLE para validar que el estado sea SI o NO
            printf("Estado invalido. Ingrese SI o NO: ");
        }

    } while(strcmp(estado, "SI") != 0 && strcmp(estado, "NO") != 0 && strcmp(estado, "si") != 0 && strcmp(estado, "no") != 0 && strcmp(estado, "Si") != 0 && strcmp(estado, "No") != 0);
}

// Función para buscar un superhéroe por ID
int BuscarPorID(Superheroe heroes[], int total, int id) {
    for(int i = 0; i < total; i++) { // BUCLE para recorrer todos los superhéroes registrados
        if(heroes[i].id[0] == id) { // Verifica si el ID ingresado coincide con algún ID registrado
            return i; // Retorna la posición donde se encontró el superhéroe
        }
    }
    return -1; // Retorna -1 si no se encuentra el ID
}

// Función para buscar un superhéroe por nombre
int BuscarPorNombre(Superheroe heroes[], int total, char nombre[]) {
    for(int i = 0; i < total; i++) { // BUCLE para recorrer todos los nombres registrados
        if(strcmp(heroes[i].nombre, nombre) == 0) { // Compara el nombre ingresado con los nombres almacenados
            return i; // Retorna la posición donde se encontró el superhéroe
        }
    }
    return -1; // Retorna -1 si no se encuentra el nombre
}

// Función para verificar si un ID ya existe
int IDExiste(Superheroe heroes[], int total, int id) {
    for(int i = 0; i < total; i++) { // BUCLE para recorrer todos los IDs registrados
        if(heroes[i].id[0] == id) { // Verifica si el ID ya existe
            return 1; // Retorna 1 si el ID ya está registrado
        }
    }
    return 0; // Retorna 0 si el ID no existe
}

// Función para registrar superhéroes
void RegistrarSuperheroe(Superheroe heroes[], int *total) {
    // Verifica que no se exceda el límite máximo permitido
    if(*total >= MAX_HEROES) {
        printf("No se pueden registrar mas superheroes.\n");
        return;
    }

    printf("\nREGISTRO DE SUPERHEROE: \n");

    // Solicita el ID del superhéroe
    printf("Ingrese el ID del superheroe: ");
    ValidarEntero(&heroes[*total].id[0]); // Llamada a la función para validar que el ID sea un número entero positivo

    while(IDExiste(heroes, *total, heroes[*total].id[0])) { // BUCLE para validar que el ID no exista previamente
        printf("El ID ya existe. Ingrese otro ID: ");
        ValidarEntero(&heroes[*total].id[0]);
    }

    // Solicita el nombre del superhéroe
    printf("Ingrese el nombre del superheroe: ");
    ValidarTexto(heroes[*total].nombre, 80); // Llamada a la función para validar texto

    // Solicita el peso
    printf("Ingrese el peso del superheroe (kg): ");
    ValidarFloat(&heroes[*total].peso); // Llamada a la función para validar números flotantes positivos

    // Solicita la altura
    printf("Ingrese la altura del superheroe (m): ");
    ValidarFloat(&heroes[*total].altura); // Llamada a la función para validar números flotantes positivos

    // Solicita la ciudad de origen
    printf("Ingrese la ciudad de origen: ");
    ValidarTexto(heroes[*total].ficha.ciudadOrigen, 50); // Llamada a la función para validar texto

    // Solicita los poderes
    printf("Ingrese los poderes del superheroe: ");
    ValidarTexto(heroes[*total].ficha.poderes, 100); // Llamada a la función para validar texto

    // Solicita las debilidades
    printf("Ingrese las debilidades del superheroe: ");
    ValidarTexto(heroes[*total].ficha.debilidades, 100); // Llamada a la función para validar texto

    // Solicita el archienemigo
    printf("Ingrese el archienemigo: ");
    ValidarTexto(heroes[*total].ficha.archienemigo, 80); // Llamada a la función para validar texto

    // Solicita la saga
    printf("Ingrese la saga (Marvel / DC Comic / Otro): ");
    ValidarSaga(heroes[*total].saga); // Llamada a la función para validar que la saga sea una de las opciones permitidas

    // Solicita el estado del superhéroe
    printf("Ingrese el estado del superheroe (Vigente: SI / NO): ");
    ValidarEstado(heroes[*total].estado); // Llamada a la función para validar que el estado sea SI o NO

    (*total)++; // Incrementa el contador de superhéroes registrados

    printf("Superheroe registrado correctamente.\n");
}

// Función para mostrar todos los superhéroes registrados
void MostrarSuperheroes(Superheroe heroes[], int total) {
    // Verifica si existen superhéroes registrados
    if(total == 0) {
        printf("No existen superheroes registrados.\n");
        return;
    }

    printf("\nLISTA DE SUPERHEROES REGISTRADOS:\n");

    printf("\n===============================================================================================================\n");
    printf("%-15s %-25s %-12s %-12s %-20s %-15s %-10s\n", "ID", "NOMBRE", "PESO", "ALTURA", "CIUDAD", "SAGA", "ESTADO");
    printf("===============================================================================================================\n");

    // BUCLE para mostrar todos los superhéroes registrados
    for(int i = 0; i < total; i++) {
        printf("%-15d %-25s %-12.2f %-12.2f %-20s %-15s %-10s\n", heroes[i].id[0], heroes[i].nombre, heroes[i].peso, heroes[i].altura, heroes[i].ficha.ciudadOrigen, heroes[i].saga, heroes[i].estado);
    }

    printf("===============================================================================================================\n");
}

// Función para buscar un superhéroe por ID o nombre
void BuscarSuperheroe(Superheroe heroes[], int total) {
    int opcionBusqueda; // Variable para almacenar la opción de búsqueda
    int posicion; // Variable para almacenar la posición del superhéroe encontrado
    // Verifica si existen superhéroes registrados
    if(total == 0) {
        printf("No existen superheroes registrados.\n");
        return;
    }

    printf("\nBUSCAR SUPERHEROE: \n 1. Buscar por ID\n 2. Buscar por nombre\n Seleccione una opcion: "); // Menú para seleccionar el tipo de búsqueda
    ValidarEntero(&opcionBusqueda); // Llamada a la función para validar que la opción ingresada sea un entero válido

    while(opcionBusqueda < 1 || opcionBusqueda > 2) { // BUCLE para validar que la opción esté dentro del rango permitido
        printf("Opcion invalida. Ingrese nuevamente: ");
        ValidarEntero(&opcionBusqueda);
    }

    if(opcionBusqueda == 1) { // Búsqueda por ID
        int idBuscado; // Variable para almacenar el ID a buscar
        printf("Ingrese el ID del superheroe: ");
        ValidarEntero(&idBuscado);
        posicion = BuscarPorID(heroes, total, idBuscado); // Llamada a la función para buscar por ID
    } else { // Búsqueda por nombre
        char nombreBuscado[80]; // Variable para almacenar el nombre a buscar
        printf("Ingrese el nombre del superheroe: ");
        ValidarTexto(nombreBuscado, 80);
        posicion = BuscarPorNombre(heroes, total, nombreBuscado); // Llamada a la función para buscar por nombre
    }

    if(posicion == -1) { // Verifica si el superhéroe fue encontrado
        printf("Superheroe no encontrado.\n");
    } else {
        printf("\nSUPERHEROE ENCONTRADO: \n");
        printf("ID: %d\n", heroes[posicion].id[0]);
        printf("Nombre: %s\n", heroes[posicion].nombre);
        printf("Peso: %.2f kg\n", heroes[posicion].peso);
        printf("Altura: %.2f m\n", heroes[posicion].altura);
        printf("Ciudad de origen: %s\n", heroes[posicion].ficha.ciudadOrigen);
        printf("Poderes: %s\n", heroes[posicion].ficha.poderes);
        printf("Debilidades: %s\n", heroes[posicion].ficha.debilidades);
        printf("Archienemigo: %s\n", heroes[posicion].ficha.archienemigo);
        printf("Saga: %s\n", heroes[posicion].saga);
        printf("Estado vigente: %s\n", heroes[posicion].estado);
    }
}

// Función para actualizar el estado de un superhéroe
void ActualizarEstado(Superheroe heroes[], int total) {
    int idBuscado; // Variable para almacenar el ID del superhéroe
    int posicion; // Variable para almacenar la posición encontrada

    if(total == 0) { // Verifica si existen superhéroes registrados
        printf("No existen superheroes registrados.\n");
        return;
    }

    printf("\nACTUALIZAR ESTADO:\n");

    // Solicita el ID del superhéroe
    printf("Ingrese el ID del superheroe: ");
    ValidarEntero(&idBuscado);

    // Llamada a la función para buscar el ID ingresado
    posicion = BuscarPorID(heroes, total, idBuscado);

    if(posicion == -1) { // Verifica si el superhéroe existe
        printf("Superheroe no encontrado.\n");
        return;
    }

    if(strcmp(heroes[posicion].estado, "SI") == 0) { // Verifica el estado actual y lo cambia automáticamente
        strcpy(heroes[posicion].estado, "NO"); // Cambia el estado de SI a NO
        printf("El superheroe ahora ya no esta vigente.\n");
    } else {
        strcpy(heroes[posicion].estado, "SI"); // Cambia el estado de NO a SI
        printf("El superheroe ahora esta vigente.\n");
    }

    // Muestra el nuevo estado actualizado
    printf("Nuevo estado: %s\n", heroes[posicion].estado);
}

// Función para eliminar un superhéroe
void EliminarSuperheroe(Superheroe heroes[], int *total) {
    int idBuscado;  // ID del superhéroe a eliminar
    int posicion;   // Posición del superhéroe encontrado

    if(*total == 0) { // Verifica si existen superhéroes registrados
        printf("No existen superheroes registrados.\n");
        return;
    }

    printf("\nELIMINAR SUPERHEROE: \n");

    // Solicita el ID del superhéroe
    printf("Ingrese el ID del superheroe a eliminar: ");
    ValidarEntero(&idBuscado);

    // Busca la posición del superhéroe
    posicion = BuscarPorID(heroes, *total, idBuscado);

    if(posicion == -1) {
        printf("Superheroe no encontrado.\n");
        return;
    }

    // Reorganiza el arreglo moviendo elementos posteriores hacia atrás
    for(int i = posicion; i < *total - 1; i++) {
        heroes[i] = heroes[i + 1]; // Copia toda la estructura
    }

    (*total)--; // Reduce el contador de superhéroes

    printf("Superheroe eliminado correctamente.\n");
}