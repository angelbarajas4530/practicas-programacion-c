#include <stdio.h>
#define tam 10 //constante para escribir 10 en todos los arrays, en caso de que el arreglo aumente su tama;o o baje, con tam se edita facilmente


//declaracion de funciones, para que el main lea la funcion creada y la ejecute
void capturar (float A[], int N);
void mostrar(float A[], int N);
float promedio(float *A, int N);
void centrar (float A[], int N, float promedio);

int main() //en este inicio se rellenan los arreglos
{
    float arreglo_A[tam]; //necesitamos declarar el arreglo
    float resultado_promedio = 0.0;//necesitamos declarar la variable para el resultado de promedio

    printf("Captura de numeros para el arreglo\n\n");
    capturar(arreglo_A, tam); // se llama la funcion para que lea los 10 numeros y los guarde en arreglo_A

    printf("\n\nNumeros capturados\n");
    mostrar(arreglo_A, tam); //llamamos a la funcion para que los imprima
    printf("\n\n----- Promedios -----\n");

    resultado_promedio = promedio(arreglo_A, tam);
    printf("Promedio general de los numeros capturados: %.2f\n\n", resultado_promedio);

    printf("----- Centrado de datos -----\n\n");
    centrar(arreglo_A, tam, resultado_promedio);

    printf("Impresion de datos centrados\n");
    mostrar(arreglo_A, tam);


    return 0;
}

//conjunto de funciones (para capturar los datos e imprimirlos en pantalla, para calcular promedios y centrar los datos es decir el promedio menos cada valor de cada numero ingresado)

void capturar (float A[], int N)//captura los elemento para rellenar los arreglos)

{
    for(int i=0; i<N; i++)
    {
        printf("Ingresa el numero para la posicion %d: \n", i+1);
        scanf("%f", &A[i]);
    }
}


void mostrar(float A[], int N)//muestra los numeros ingresados
{
    for(int i=0; i<N; i++)
    {
        printf("El numero de la posicion %d es: %.2f\n", i+1,A[i]);
    }
}

float promedio(float *A, int N) //funcion para realizar el proceso del promedio
{
    float suma = 0;
    for (int i = 0; i < N; i++) {
        suma = suma + *(A + i);
    }
    return suma / N;
}

void centrar (float A[], int N, float promedio)// centrado de datos

    for(int i=0; i<N; i++)

    {

      A[i] = A[i] -  promedio;

    }

}





