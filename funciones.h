#include<stdio.h>
#include<stdlib.h>
#include<string.h>

// Prototipos de funciones para gestión de productos

void IngresarProductos(int i); // Solicita el nombre del producto en la posición i
void IngresarPrecios(int i); // Solicita el precio del producto en la posición i
float CalcularPrecioInventario(int n); // Calcula la suma total de precios de n productos
void EncontrarProductosMasMenosCaros(int n); // Encuentra el producto más caro y el más barato
float CalcularPrecioPromedio(int n); // Calcula el precio promedio del inventario
void BuscarProducto(int n); // Busca un producto por nombre y muestra su precio
int LeerOpcion(); // Lee y valida la opción elegida por el usuario