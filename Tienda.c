#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include"funciones.h"

#define MAX 10
#define  MAX_LETRAS 30

// Variables globales compartidas con funciones.c
char nombres[MAX][MAX_LETRAS]; //Nombres de productos
float precios[MAX]; //Precios de productos

int main(){
    int n, opcion;
    float precioInventario, promedio;

    // Solicita cantidad de productos (máximo 10)
    printf("Ingrese la cantidad de productos: ");
    while (scanf("%d", &n) == 0 || n <= 0 || n>10){
        printf("Por favor, ingrese un valor valido: ");
        while (getchar() != '\n'); 
    }

    //Ingreso nombre y precio de cada producto
    for(int i=0;i<n;i++){
        IngresarProductos(i);
        IngresarPrecios(i);
    }


    //Switch para hacer las operaciones mientras el usuario desee

    do{
        printf("Ingrese una opcion:\n 1.Calcular precio inventario\n 2.Encontar los productos mas caros y baratos\n 3.Calcular precio promedio\n 4.Buscar un producto\n 5.Salir \n");

        opcion = LeerOpcion();

        switch (opcion)
        {
        case 1:
            precioInventario = CalcularPrecioInventario(n);
            printf("El precio del inventario es %.2f$\n\n", precioInventario);
            break;
        
        case 2:
            EncontrarProductosMasMenosCaros(n);
            break;

        case 3:
            promedio = CalcularPrecioPromedio(n);
            printf("El precio promedio del inventario es %.2f$\n\n", promedio);
            break;

        case 4:
            BuscarProducto(n);
            break;

        default:
            break;
        }
    } while(opcion != 5); // Repite hasta que el usuario elija salir

}