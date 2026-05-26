#ifndef FUNCIONES_H
#define FUNCIONES_H

#define MAX_HEROES 10

// Estructura para la ficha técnica
typedef struct {
    char ciudadOrigen[50]; // Ciudad de origen del superhéroe
    char poderes[100]; // Descripción de los poderes del superhéroe
    char debilidades[100]; // Descripción de las debilidades del superhéroe
    char archienemigo[80]; // Nombre del archienemigo del superhéroe
} FichaTecnica;

// Estructura principal del superhéroe
typedef struct {
    int id [10]; // Identificador único del superhéroe
    char nombre[80]; // Nombre del superhéroe
    float peso; // Peso del superhéroe en kilogramos
    float altura; // Altura del superhéroe en metros
    FichaTecnica ficha; // Información adicional del superhéroe
    char saga[20]; // Saga a la que pertenece el superhéroe (Marvel, DC Comic u Otro)
    char estado[5]; // Estado vigente del superhéroe (SI o NO)
} Superheroe;

// Funciones de validación
void LimpiarBuffer(); // Función para limpiar el buffer de entrada
void ValidarTexto(char texto[], int tamaño); // Función para validar texto (nombres, ciudad, poderes, etc.)
int TextoValido(char texto[]); // Función para verificar que el texto solo contenga letras, espacios, guiones y comas
void ValidarEntero(int *numero); // Función para validar números enteros
void ValidarFloat(float *numero); // Función para validar números decimales
void ValidarSaga(char saga[]); // Función para validar la saga (Marvel, DC Comic u Otro)
void ValidarEstado(char estado[]); // Función para validar el estado (SI o NO)

// Funciones principales
void RegistrarSuperheroe(Superheroe heroes[], int *total); // Función para registrar un nuevo superhéroe
void MostrarSuperheroes(Superheroe heroes[], int total); // Función para mostrar la lista de superhéroes
int BuscarPorID(Superheroe heroes[], int total, int id); // Función para buscar un superhéroe por ID
int BuscarPorNombre(Superheroe heroes[], int total, char nombre[]); // Función para buscar un superhéroe por nombre
void BuscarSuperheroe(Superheroe heroes[], int total); // Función para buscar un superhéroe
void ActualizarEstado(Superheroe heroes[], int total); // Función para actualizar el estado de un superhéroe
void EliminarSuperheroe(Superheroe heroes[], int *total); // Función para eliminar un superhéroe
int IDExiste(Superheroe heroes[], int total, int id); // Función para verificar si un ID ya existe

#endif