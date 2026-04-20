#include <stdio.h>
#include "../inc/alumno.h"

int main(void) {
    char cadena[256];

    alumno_t alumno = AlumnoCrear("Amaya", "Flor", 42548553);

    if (alumno == NULL) {
        printf("Error al crear el alumno\n");
        return -1;
    }

    AlumnoSerializar(alumno, cadena, sizeof(cadena));
    printf("%s\n", cadena);

    return 0;
}