#include <stdio.h>

int main() {

    char producto[5][30];
    int cantidad[5];
    int tiempo[5];
    int recursos[5];

    int tiempoTotal = 0;
    int recursosTotales = 0;

    int tiempoDisponible;
    int recursosDisponibles;

    // Ingreso de datos
    for(int i = 0; i < 5; i++) {

        printf("\nProducto %d\n", i + 1);

        printf("Nombre del producto: ");
        scanf("%s", producto[i]);

        printf("Cantidad demandada: ");
        scanf("%d", &cantidad[i]);

        printf("Tiempo de fabricacion por unidad: ");
        scanf("%d", &tiempo[i]);

        printf("Recursos necesarios por unidad: ");
        scanf("%d", &recursos[i]);

        tiempoTotal = tiempoTotal + (cantidad[i] * tiempo[i]);
        recursosTotales = recursosTotales + (cantidad[i] * recursos[i]);
    }

    // Recursos disponibles
    printf("\nTiempo disponible de produccion: ");
    scanf("%d", &tiempoDisponible);

    printf("Recursos disponibles: ");
    scanf("%d", &recursosDisponibles);

    // Resultados
    printf("\n----- RESULTADOS -----\n");

    printf("Tiempo total requerido: %d\n", tiempoTotal);
    printf("Recursos totales requeridos: %d\n", recursosTotales);

    // Verificación
    if(tiempoTotal <= tiempoDisponible &&
       recursosTotales <= recursosDisponibles) {

        printf("La fabrica SI puede cumplir con la demanda.\n");

    } else {

        printf("La fabrica NO puede cumplir con la demanda.\n");
    }

    return 0;
}