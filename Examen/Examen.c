#include <stdlib.h>
#include <stdio.h>
int main() { 
    float *calificaciones; //puntero para almacenar las calificaciones de los estudiantes
    float suma_de_calificaciones=0; // variable para almacenar la suma de las calificaciones
    int n;// numero de estudiantes
    int nuevo_tamano = 0; // nuevo tamaño del arreglo para agregar mas estudiantes después
    int i; //contador para el ciclo for
    printf("¿cuantos estudiantes desea registrar? ");
    scanf("%d", &n);
    calificaciones = malloc(n * sizeof(float));// asignar memoria para n calificaciones
    if (calificaciones == NULL) { // verificar si la asignación de memoria fue exitosa
        printf("Error al asignar memoria\n");
        return 1; 
    } 
    for (i = 0; i < n; i++) { 
        printf("Ingrese la calificación del estudiante %d: ", i + 1);// solicitar al usuario que ingrese la calificación de cada estudiante
        scanf("%f", &calificaciones[i]);
    }
    for (i = 0; i < n; i++) {// calcular la suma de las calificaciones
        suma_de_calificaciones += calificaciones[i];
    }
    float calificacion_promedio = suma_de_calificaciones/n;// calcular el promedio de las calificaciones
    printf("La calificación promedio es: %.2f\n", calificacion_promedio);// mostrar el promedio de las calificaciones
    printf("¿Desea agregar más estudiantes?" "\n" "(¿Si? Pon cuantos, ¿Nop? pon 0): ");
    scanf("%d", &nuevo_tamano);
    if (nuevo_tamano > 0) {
        calificaciones= realloc(calificaciones, (n + nuevo_tamano) * sizeof(float));// reasignar memoria para agregar más calificaciones
        if (calificaciones == NULL) {
         printf("Error al reasignar memoria\n");// verificar si la reasignación de memoria fue exitosa
        return 1;
        }
        for (i = n; i < n + nuevo_tamano; i++) {
            printf("Ingrese la calificación del estudiante %d: ", i + 1);// solicitar al usuario que ingrese la calificación de cada nuevo estudiante
            scanf("%f", &calificaciones[i]);
        }
        for (i = n; i < n + nuevo_tamano; i++) {
            suma_de_calificaciones += calificaciones[i];// actualizar la suma con las nuevas calificaciones ingresadas
        }
        calificacion_promedio = suma_de_calificaciones/(n + nuevo_tamano);// recalcular el promedio con las nuevas calificaciones ingresadas
        printf("La nueva uwu calificación promedio es: %.2f\n", calificacion_promedio);
    }
    n = n + nuevo_tamano; // actualizar el número total de estudiantes
    printf ("-----calificaciones registradas son:----- \n");
    for (i = 0; i < n ; i++) {
        printf("Estudiante %d: %.2f\n", i + 1, calificaciones[i]);// mostrar las calificaciones registradas de todos los estudiantes    
    }
    free(calificaciones);
    printf("Memoria liberada correctamente\n");// liberar la memoria asignada para las calificaciones
    return 0;

}

