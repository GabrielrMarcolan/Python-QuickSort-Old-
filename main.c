#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void swap(int* a, int* b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int part(int array[], int menor, int maior)
{
    //pivot primeiro elemento
    int pivot = array[menor];
    int i = menor;
    int j = maior;
    while (i < j) {
        //primeiro elemento maior que o pivot do começo
        while (array[i] <= pivot && i <= maior - 1) {
            i++;
        }
        
        while (array[j] > pivot && j >= menor + 1) {
            j--;
        }
        if (i<j) {
            swap(&array[i], &array[j]);
        }
    }
    swap(&array[menor], &array[j]);
    return j;
}

//funçao quicksort
void quickSort(int array[], int menor, int maior)
{
    if (menor < maior) {
        //chamar funcao part pra encontrar o index
        int partitionIndex = part(array, menor, maior);
        
        //chamar o quick pra esquerda e direita
        quickSort(array, menor, partitionIndex - 1);
        quickSort(array, partitionIndex + 1, maior);
    }
}

int main()
{
//pegar o array e calcular o tamanho dele
int n, m, choice;
srand(time(0));
printf("Bem vindo ao organizador de listas!\n");
do {
        printf("Se deseja gerar 100 números aleatórios digite (1), se deseja escolher o tamanho e os elementos digite (2)\n");
        if(scanf("%d", &choice) != 1 || (choice!= 1 && choice != 2)) {
            while(getchar() != '\n'); // Limpa o buffer de entrada do scanf pra n dar loop
            printf("Não é uma das alternativas\n");
        }
    } while(choice != 1 && choice != 2);
if(choice == 1)
{
    int array[99];
    for(int i=0; i < 100; i++)
    {
        array[i] = rand()%100;
    }
    printf("Array desordenado:\n");
    for (int i = 0; i < 100; i++) {
        printf("%d ", array[i]);
    }
    quickSort(array, 0, 99);
    
    printf("\nArray ordenado:\n");
    for (int i = 0; i < 100; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
    printf("Maior valor: %d\n", array[99]);
    printf("Menor valor: %d\n", array[0]);
    printf("13º valor: %d\n", array[12]);
}else{
    printf("Digite o tamanho do array: \n");
    scanf("%d", &n); // n=3
    m = n-1; //m=2
    int array[m]; 
    printf("Digite os %d elementos do array:\n", n);
    for (int i = 0; i <= m; i++) { // vai rodar 3 vezes certo até aq
        scanf("%d", &array[i]);
    }
    printf("\n");
    quickSort(array, 0, m);

    printf("Array ordenado:\n");
    for (int i = 0; i <= m; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
    printf("Maior valor: %d\n", array[m]);
    printf("Menor valor: %d\n", array[0]);
    if(m>=12)
    {
        printf("13º valor: %d\n", array[12]);
    }
}
return 0;
}