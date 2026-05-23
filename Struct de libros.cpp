#include <stdio.h>

#define CANT_LIBROS 3
#define MAX_TEXTO 100
#define CANT_AUTORES 2

struct Autor
{
	char nombre[MAX_TEXTO];
	char nacionalidad[MAX_TEXTO];
	int cantLibrosPublicados;
};

struct Libro
{
	char titulo[MAX_TEXTO];
	char editorial[MAX_TEXTO];
	char genero[MAX_TEXTO];
	int isbn;
	int anioPublicacion;
	struct Autor autor;
};

int main()
{
	struct Autor autores[CANT_AUTORES];
	
	printf("CARGA DE AUTORES:\n");
	
	for (int i = 0; i < CANT_AUTORES; i++)
	{
		printf("Ingrese el nombre del autor %d: ", i + 1);
		fgets(autores[i].nombre, MAX_TEXTO, stdin);
		
		printf("Ingrese la nacionalidad del autor %d: ", i + 1);
		fgets(autores[i].nacionalidad, MAX_TEXTO, stdin);
		
		printf("Ingrese la cantidad de libros publicados por el autor %d: ", i + 1);
		scanf(" %d", &autores[i].cantLibrosPublicados);
		getchar(); // Limpiar el buffer de entrada
		printf("--------------------\n");
	}
	
	struct Libro libros[CANT_LIBROS];
	
	printf("CARGA DE LIBROS:\n");
	
	for (int i = 0; i < CANT_LIBROS; i++)
	{
		printf("Ingrese el título del libro %d: ", i + 1);
		fgets(libros[i].titulo, MAX_TEXTO, stdin);
		
		printf("Ingrese la editorial del libro %d: ", i + 1);
		fgets(libros[i].editorial, MAX_TEXTO, stdin);
		
		printf("Ingrese el género del libro %d: ", i + 1);
		fgets(libros[i].genero, MAX_TEXTO, stdin);
		
		printf("Ingrese el ISBN del libro %d: ", i + 1);
		scanf("%d", &libros[i].isbn);
		
		printf("Ingrese el año de publicación del libro %d: ", i + 1);
		scanf(" %d", &libros[i].anioPublicacion);
		getchar(); // Limpiar el buffer de entrada
		
		// Asignar un autor al libro (en este caso, se asigna el primer autor)
		printf("Ingrese el ID del autor para el libro %d: ", i + 1);
		int idAutor;
		scanf(" %d", &idAutor);
		libros[i].autor = autores[idAutor - 1];
		printf("--------------------\n");
	}
	
	return 0;
}
