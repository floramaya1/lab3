#include <stdio.h>
#include <string.h>
#include <stdint.h>
#include "../inc/alumno.h"

//! Estructura privada con los datos personales de un alumno
struct alumno_s {
    char nombre[30];        //!< Nombre del alumno
    char apellido[30];      //!< Apellido del alumno
    uint32_t documento;     //!< Número de documento del alumno
};

static struct alumno_s instancia = {0};

/**
 * @brief Crea un alumno con los datos proporcionados.
 */
alumno_t AlumnoCrear(const char * apellido, const char * nombre, uint32_t documento) {
    strncpy(instancia.apellido, apellido, sizeof(instancia.apellido) - 1);
    strncpy(instancia.nombre, nombre, sizeof(instancia.nombre) - 1);
    instancia.documento = documento;
    return &instancia;
}

/**
 * @brief Serializa un par clave-valor de tipo texto en formato JSON.
 */
static int SerializarTexto(char * campo, const char * valor, char * cadena, int disponible) {
    return snprintf(cadena, (size_t)disponible, "\"%s\":\"%s\"", campo, valor);
}

/**
 * @brief Serializa un par clave-valor de tipo numérico en formato JSON.
 */
static int SerializarNumero(char * campo, uint32_t valor, char * cadena, int disponible) {
    return snprintf(cadena, (size_t)disponible, "\"%s\":%u", campo, valor);
}

/**
 * @brief Serializa los datos del alumno en formato JSON.
 */
int AlumnoSerializar(alumno_t alumno, char * cadena, int disponible) {
    int resultado = 0;
    int escrito = 0;

    if (disponible <= 0) return -1;
    escrito = snprintf(cadena, (size_t)disponible, "{");
    resultado += escrito;
    cadena += escrito;
    disponible -= escrito;

    if (disponible <= 0) return -1;
    escrito = SerializarTexto("nombre", alumno->nombre, cadena, disponible);
    resultado += escrito;
    cadena += escrito;
    disponible -= escrito;

    if (disponible <= 0) return -1;
    escrito = snprintf(cadena, (size_t)disponible, ",");
    resultado += escrito;
    cadena += escrito;
    disponible -= escrito;

    if (disponible <= 0) return -1;
    escrito = SerializarTexto("apellido", alumno->apellido, cadena, disponible);
    resultado += escrito;
    cadena += escrito;
    disponible -= escrito;

    if (disponible <= 0) return -1;
    escrito = snprintf(cadena, (size_t)disponible, ",");
    resultado += escrito;
    cadena += escrito;
    disponible -= escrito;

    if (disponible <= 0) return -1;
    escrito = SerializarNumero("documento", alumno->documento, cadena, disponible);
    resultado += escrito;
    cadena += escrito;
    disponible -= escrito;

    if (disponible <= 0) return -1;
    escrito = snprintf(cadena, (size_t)disponible, "}");
    resultado += escrito;
    disponible -= escrito;

    if (disponible <= 0) return -1;
    return resultado;
}