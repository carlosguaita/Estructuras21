typedef struct {
    char calle[20];
    int numero;
}Direccion;

typedef struct{
    char nombre[20];
    int edad;
    int telefono;
    int numDireccion;
    Direccion direcciones[3];
    int estado;
}Persona;

int menu();
void leerCadena(char *cadena, int n);
int validarIntRango(int a, int b);
void crearContacto(Persona *personas, int *n);
void mostrarContacto(Persona *personas, int *n);
void editarContacto(Persona *personas, int *n);
void listarContactos(Persona *personas, int n);
void eliminarContacto(Persona *personas, int *n);