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

// Función para validar que el texto ingresado solo contenga letras y espacios
int TextoValido(char texto[]) {
    for(int i = 0; texto[i] != '\0'; i++) { // BUCLE para recorrer cada caracter del texto ingresado
        if(!isalpha(texto[i]) && !isspace(texto[i])) { // Si el caracter no es letra ni espacio, el texto es inválido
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
            printf("Solo se permiten letras y espacios. Ingrese nuevamente: ");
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

// Función para buscar un superhéroe por ID
int BuscarPorID(Superheroe heroes[], int total, int id) {
    for(int i = 0; i < total; i++) { // BUCLE para recorrer todos los superhéroes registrados
        if(heroes[i].id == id) { // Verifica si el ID ingresado coincide con algún ID registrado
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
        if(heroes[i].id == id) { // Verifica si el ID ya existe
            return 1; // Retorna 1 si el ID ya está registrado
        }
    }
    return 0; // Retorna 0 si el ID no existe
}