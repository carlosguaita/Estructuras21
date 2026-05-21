#include <stdio.h>
#include <string.h>
#include "funciones.h"


int menu(){
    printf("Seleccione una opcion: \n");
    printf("1.Crear contacto\n");
    printf("2.Mostrar contactos\n");
    printf("3.Actualizar contacto\n");
    printf("4.Borrar contacto\n");
    printf("5.Salir\n");
    printf(">> ");
    int opc = validarIntRango(1,5);
    return opc;
}

void crearContacto(Persona *personas, int *n){
    printf("Ingrese el nombre de la persona %d: ",*n);
    leerCadena(personas[*n].nombre,20);
    printf("Ingrese el edad de la persona %d: ",*n);
    personas[*n].edad = validarIntRango(1,80);
    printf("Ingrese el telefono de la persona %d: ",*n);
    personas[*n].telefono = validarIntRango(100000,999999);
    printf("Ingrese el numero de direcciones de la persona %d: ",*n);
    personas[*n].numDireccion = validarIntRango(1,3);
    personas[*n].estado = 1;
    for (int i = 0; i < personas[*n].numDireccion; i++)
    {
        printf("Direccion %d\n",i);
        printf("Calle: ");
        leerCadena(personas[*n].direcciones[i].calle,20);
        printf("Numero: ");
        personas[*n].direcciones[i].numero = validarIntRango(1,1000);
    }
    (*n)++;
}

void listarContactos(Persona *personas, int n){
    printf("#\t\tNombre\t\tEdad\t\tTelefono\n");
    for (int i = 0; i < n; i++)
    {
        if (personas[i].estado!=0){
            printf("%d\t\t%s\t\t%d\t\t%d\n",i,
                                        personas[i].nombre,
                                        personas[i].edad,
                                        personas[i].telefono);
            }
    }
}

void mostrarContacto(Persona *personas, int *n){
    listarContactos(personas,*n);
    printf("Desea ver los detalles de un contacto 1.Si/2.No: ");
    int opc = validarIntRango(1,2);
    if (opc == 1)
    {
        printf("Seleccione un contacto: ");
        int num = validarIntRango(0,(*n)-1);
        printf("Nombre: %s\n",personas[num].nombre);
        printf("#\t\tCalle\t\tNumero\n");
        for (int i = 0; i < personas[num].numDireccion; i++)
        {
             printf("%d\t\t%s\t\t%d\n",i,
                                        personas[num].direcciones[i].calle,
                                        personas[num].direcciones[i].numero);
        }
    }
}

void editarContacto(Persona *personas, int *n){
    listarContactos(personas,*n);
    printf("Seleccione un contacto: ");
    int num = validarIntRango(1,*n);
    printf("Ingrese el nuevo nombre de la persona %d: ",num);
    leerCadena(personas[num].nombre,20);
    printf("Ingrese el nuevo edad de la persona %d: ",num);
    personas[num].edad = validarIntRango(1,80);
    printf("Ingrese el nuevo telefono de la persona %d: ",num);
    personas[num].telefono = validarIntRango(100000,999999);
    printf("Ingrese el nuevo numero de direcciones de la persona %d: ",num);
    personas[num].numDireccion = validarIntRango(1,3);
    for (int i = 0; i < personas[num].numDireccion; i++)
    {
        printf("Direccion %d\n",i);
        printf("Calle: ");
        leerCadena(personas[num].direcciones[i].calle,20);
        printf("Numero: ");
        personas[num].direcciones[i].numero = validarIntRango(1,1000);
    }
}

void eliminarContacto(Persona *personas, int *n){
    listarContactos(personas,*n);
    printf("Seleccione el contacto que desea eliminar: ");
    int num = validarIntRango(0,(*n)-1);
    personas[num].estado = 0;
}



int validarIntRango(int a, int b){
    int n = 0, aux = 0;
    do
    {
        aux = scanf("%d",&n);
        while((getchar())!='\n');
        if (aux != 1 || n < a || n > b)
        {
            printf("Error: el valor ingresado es invalido\n");
            printf("vuelve a ingresarlo: ");
        }
    } while (aux != 1 || n < a || n > b);
    return n;
}


void leerCadena(char *cadena, int n){
    int len;
    fgets(cadena,n,stdin);
    len = strlen(cadena) - 1;
    cadena[len]='\0';
}