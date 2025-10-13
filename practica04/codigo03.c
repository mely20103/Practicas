#include <stdio.h>
#include <stdbool.h>

int main() {
    printf("El tamaño del tipo char es: %ld bytes\n", sizeof(char));
    printf("El tamaño del tipo int es: %ld bytes\n", sizeof(int));
    printf("El tamaño del tipo long es: %ld bytes\n", sizeof(long));
    printf("El tamaño del tipo short es: %ld bytes\n", sizeof(short));
    printf("El tamaño del tipo unsigned es: %ld bytes\n", sizeof(unsigned));
    printf("El tamaño del tipo signed es: %ld bytes\n", sizeof(signed));
    printf("El tamaño del tipo float es: %ld bytes\n", sizeof(float));
    printf("El tamaño del tipo double es: %ld bytes\n", sizeof(double));
    printf("El tamaño del tipo long double es: %ld bytes\n", sizeof(long double));
    printf("El tamaño del tipo bool es: %ld bytes\n", sizeof(bool));

    return 0;
}

