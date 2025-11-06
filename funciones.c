#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include"funciones.h"


#define MAX 10
#define MAX_LETRAS 30

// Variables globales compartidas con Tienda.c
extern char nombres[MAX][MAX_LETRAS]; //Almacena los nombres de los productos
extern float precios[MAX]; //Almacena los precios de los productos

void IngresarProductos(int i);
void IngresarPrecios(int i); 
float CalcularPrecioInventario(int n);
void EncontrarProductosMasMenosCaros(int n);
float CalcularPrecioPromedio(int n);
void BuscarProducto(int n); 
int LeerOpcion();

//leer opcion de la consulta del usuario
int LeerOpcion(){
    int opcion;
    while (scanf("%d", &opcion) == 0 || opcion <= 0 || opcion > 5){
        printf("Por favor, ingrese un valor valido: ");
        while (getchar() != '\n'); // Limpia el buffer
    }

    return opcion;
}

// Solicita el nombre del producto en la posición i
void IngresarProductos(int i){

    printf("Ingrese el nombre del producto %d: ", i+1);
    while (getchar() != '\n');
    fgets(nombres[i], sizeof(nombres[i]), stdin);
    nombres[i][strcspn(nombres[i], "\n")] = '\0';
}

// Solicita el precio del producto en la posición i
void IngresarPrecios(int i){

    printf("Ingrese el precio del producto %d: ", i+1);
    while (scanf("%f", &precios[i]) == 0 || precios[i] <= 0){
        printf("Por favor, ingrese un valor valido (>0): ");
        while (getchar() != '\n'); \
    }
}

// Calcula el precio total del inventario
float CalcularPrecioInventario(int n){
    float sum = precios[0];
    for(int i=1;i<n;i++){
        sum += precios[i];
    }

    return sum;
}

//Encuentra el producto más caro y el más barato (devolver valor)
void EncontrarProductosMasMenosCaros(int n){
    int indiceMax = 0, indiceMin = 0;
    float valorMax, valorMin;

    valorMax = precios[0];
    valorMin = precios[0];

    for(int i=1;i<n;i++){
        if(valorMin > precios[i]){
            valorMin = precios[i];
            indiceMin = i;
        }

        if(valorMax < precios[i]){
            valorMax = precios[i];
            indiceMax = i;
        }
    }

    printf("El producto mas caro es %s con un costo de %.2f$ \n", nombres[indiceMax], valorMax);
    printf("El producto mas barato es %s con un costo de %.2f$ \n", nombres[indiceMin], valorMin);

}

//Calcular el precio promedio del inventario de todos los productos
float CalcularPrecioPromedio(int n){
    float total = CalcularPrecioInventario(n);

    return total/n;
}

//Encuentra el producto más caro y el más barato
void BuscarProducto(int n){
    char producto[MAX_LETRAS];
    int indiceProducto = -1;

    printf("Ingrese el nombre del producto: ");
    while (getchar() != '\n'); 
    fgets(producto, sizeof(producto), stdin);
    producto[strcspn(producto, "\n")] = '\0';

    for(int i=0;i<n;i++){
        if(strcmp(nombres[i], producto) == 0){
            indiceProducto = i;
            break;
        }
    }

    if(indiceProducto != -1){
        printf("El precio del producto '%s' es: %.2f$\n", producto, precios[indiceProducto]);
    } else {
        printf("Producto no encontrado.\n");
    }

}
