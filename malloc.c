#include <stdio.h>


int main(int argc, char const *argv[])
{
    int *array;
    int n;

    printf("Tamanho array: ");
    scanf("%d", &n);
    

    array = (int*) malloc (n* sizeof(int));

    for (int i = 0; i < n; i++)
    {
        
        array[i] = i+1;
    }

    for (int i = 0; i < n; i++)
    {
        
        printf("%d \n", array[i]);
    }

    return 0;
}
