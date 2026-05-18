#include <stdio.h>
#include <string.h>

#define MAX 50

// Arreglos 
char nombres[MAX][50];
int cantidades[MAX];
float tiempos[MAX];
float recursos[MAX];

int totalProductos = 0;

// Registrar productos
void registrarProducto() {
    if (totalProductos >= MAX) {
        printf("\nNo se puede agregar mas productos\n");
        return;
    }

    printf("\n=== REGISTRAR PRODUCTO ===\n");

    printf("Nombre del producto: ");
    scanf(" %[^\n]", nombres[totalProductos]);

    printf("Cantidad demandada: ");
    scanf("%d", &cantidades[totalProductos]);

    printf("Tiempo de fabricación: ");
    scanf("%f", &tiempos[totalProductos]);

    printf("Recursos requeridos: ");
    scanf("%f", &recursos[totalProductos]);

    totalProductos++;

    printf("\n-Producto registrado correctamente-\n");
}

// Mostrar productos
void mostrarProductos() {
    int i;

    if (totalProductos == 0) {
        printf("\n-No existen productos registrados-\n");
        return;
    }

    printf("\n=== LISTA DE PRODUCTOS ===\n");

    for (i = 0; i < totalProductos; i++) {
        printf("\nProducto #%d\n", i + 1);
        printf("Nombre: %s\n", nombres[i]);
        printf("Cantidad: %d\n", cantidades[i]);
        printf("Tiempo fabricación: %.2f\n", tiempos[i]);
        printf("Recursos: %.2f\n", recursos[i]);
    }
}

// Buscar producto
int buscarProducto(char nombreBuscar[]) {
    int i;

    for (i = 0; i < totalProductos; i++) {
        if (strcmp(nombres[i], nombreBuscar) == 0) {
            return i;
        }
    }

    return -1;
}

// Editar producto
void editarProducto() {
    char nombreBuscar[50];
    int posicion;

    printf("\nIngresa el nombre del producto para editar: ");
    scanf(" %[^\n]", nombreBuscar);

    posicion = buscarProducto(nombreBuscar);

    if (posicion == -1) {
        printf("\nNo existe el producto\n");
        return;
    }

    printf("\n=== EDITAR PRODUCTO ===\n");

    printf("Nuevo nombre: ");
    scanf(" %[^\n]", nombres[posicion]);

    printf("Nueva cantidad: ");
    scanf("%d", &cantidades[posicion]);

    printf("Nuevo tiempo de fabricación: ");
    scanf("%f", &tiempos[posicion]);

    printf("Nuevos recursos: ");
    scanf("%f", &recursos[posicion]);

    printf("\n-Producto editado correctamente-\n");
}

// Eliminar producto
void eliminarProducto() {
    char nombreBuscar[50];
    int posicion, i;

    printf("\nIngresa el nombre del producto que quiera eliminar: ");
    scanf(" %[^\n]", nombreBuscar);

    posicion = buscarProducto(nombreBuscar);

    if (posicion == -1) {
        printf("\nNo existe el producto\n");
        return;
    }

    for (i = posicion; i < totalProductos - 1; i++) {
        strcpy(nombres[i], nombres[i + 1]);
        cantidades[i] = cantidades[i + 1];
        tiempos[i] = tiempos[i + 1];
        recursos[i] = recursos[i + 1];
    }

    totalProductos--;

    printf("\n-Producto eliminado correctamente-\n");
}

// Calcular producción
void calcularProduccion() {
    float tiempoDisponible, recursosDisponibles;
    float tiempoTotal = 0;
    float recursosTotales = 0;

    int i;

    if (totalProductos == 0) {
        printf("\n-No existen productos registrados-\n");
        return;
    }

    for (i = 0; i < totalProductos; i++) {
        tiempoTotal += cantidades[i] * tiempos[i];
        recursosTotales += cantidades[i] * recursos[i];
    }

    printf("\nIngresa el tiempo total: ");
    scanf("%f", &tiempoDisponible);

    printf("Ingresa los recursos disponibles: ");
    scanf("%f", &recursosDisponibles);

    printf("\n=== RESULTADOS ===\n");
    printf("Tiempo total requerido: %.2f\n", tiempoTotal);
    printf("Recursos totales requeridos: %.2f\n", recursosTotales);

    if (tiempoTotal <= tiempoDisponible &&
        recursosTotales <= recursosDisponibles) {

        printf("\nLa fábrica SI puede abastecer con la demanda\n");

    } else {

        printf("\nLa fábrica NO puede abastecer con la demanda.\n");
    }
}

// Menu principal
int main() {

    int opcion;

    do {

        printf("\n====================================");
        printf("\n SISTEMA DE PRODUCCION ELECTRONICA");
        printf("\n====================================");

        printf("\n1. Registrar producto");
        printf("\n2. Mostrar productos");
        printf("\n3. Editar producto");
        printf("\n4. Eliminar producto");
        printf("\n5. Calcular producción");
        printf("\n6. Salir");

        printf("\n\nSelecciona una opción: ");
        scanf("%d", &opcion);

        switch (opcion) {

            case 1:
                registrarProducto();
                break;

            case 2:
                mostrarProductos();
                break;

            case 3:
                editarProducto();
                break;

            case 4:
                eliminarProducto();
                break;

            case 5:
                calcularProduccion();
                break;

            case 6:
                printf("\nSalio del sistema\n");
                break;

            default:
                printf("\nOpción inválida\n");
        }

    } while (opcion != 6);

    return 0;
}