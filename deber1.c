//Joseph Charpentier
#include <stdio.h>

int main()
{
    int numEstudiantes;
    int nota;
    int suma = 0; 
    float promedio;

    printf("Ingrese el numero de estudiantes: ");
    scanf("%d", &numEstudiantes);

    while (numEstudiantes <= 0) {
        printf("el valor debe ser positivo\n");
        printf("Ingrese el numero de estudiantes: ");
        scanf("%d", &numEstudiantes);
    }

    for (int i = 0; i < numEstudiantes; i++) {
        printf("Estudiante %d\n", (i + 1));
        do {
            printf("Ingrese la nota, debe estar entre 1 y 10: ");
            scanf("%d", &nota);
            if (nota > 10 || nota < 1) {
                printf("La nota no es valida, intente nuevamente\n");
            }
        } while (nota > 10 || nota < 1);

        suma = suma + nota; 
    }

    promedio = (float)suma / numEstudiantes;

    printf("Numero total de estudiantes: %d\n", numEstudiantes);
    printf("Suma total de las notas: %d\n", suma);
    printf("El promedio de las notas es: %.2f\n", promedio);

    return 0;
}