#ifndef ALUMNO_H
#define ALUMNO_H

#include <stdint.h>

//! Puntero opaco a la estructura de datos del alumno
typedef struct alumno_s * alumno_t;

/*!
 * @brief Crea un alumno con los datos proporcionados.
 * @param apellido Apellido del alumno.
 * @param nombre Nombre del alumno.
 * @param documento Número de documento del alumno.
 * @return Puntero al alumno creado, o NULL si no se pudo crear.
 */
alumno_t AlumnoCrear(const char * apellido, const char * nombre, uint32_t documento);

/*!
 * @brief Serializa los datos del alumno en formato JSON.
 * @param alumno Puntero a la estructura con los datos del alumno.
 * @param cadena Cadena donde se escribe el resultado.
 * @param disponible Cantidad de bytes disponibles en la cadena.
 * @return Longitud de la cadena generada, o -1 si el espacio no es suficiente.
 */
int AlumnoSerializar(alumno_t alumno, char * cadena, int disponible);

#endif