#include <stdio.h>
#include "funciones.h"

int main (int argc, char *argv[]) {

    Persona prs[5];

    int cont = 0, opc = 0, opc2 = 0;

    do
    {

        opc = menu();

        switch (opc)
        {
        case 1:
            crearContacto(prs,&cont);
            break;
        case 2:
            mostrarContacto(prs,&cont);
            break;
        case 3:
            editarContacto(prs,&cont);
            break;
        case 4:
            eliminarContacto(prs,&cont);
            break;
        case 5:
            return 0;
        default:
            break;
        }
        
        printf("Desea seleccionar otra opcion 1.Si/2.No: ");
        opc2 = validarIntRango(1,2);
    } while (opc2 == 1);
    



    return 0;
}