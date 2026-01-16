#include <stdio.h>
#include <string.h>

typedef struct {
    char nombre[50];
    int edad;
} Persona;

int main() {
    
    FILE *archivo;
    Persona personas[2];
    char nombre_leido[50];
    int edad_leida;

    archivo = fopen("personas.txt", "w");
    if (archivo == NULL) {
        fprintf(stdout, "Error al crear el archivo.\n");
        return 1;
    }

    for (int i = 0; i < 2; i++) {
        fprintf(stdout, "Ingrese el nombre de la persona %d: ", i + 1);
        fgets(personas[i].nombre, 50, stdin);
        personas[i].nombre[strcspn(personas[i].nombre, "\n")] = 0; 

        fprintf(stdout, "Ingrese la edad de la persona %d: ", i + 1);
        scanf("%d", &personas[i].edad);
        getchar(); 

        fprintf(archivo, "%s;%d\n", personas[i].nombre, personas[i].edad);
    }
    fclose(archivo); 

    fprintf(stdout, "\nTerminal:\n");

    archivo = fopen("personas.txt", "r"); 
    if (archivo == NULL) {
        return 1;
    }

    while (fscanf(archivo, " %49[^;];%d\n", nombre_leido, &edad_leida) == 2) {
        fprintf(stdout, "Dato leido: %s;%d\n", nombre_leido, edad_leida); 
    }

    fclose(archivo); 

    return 0;
}
