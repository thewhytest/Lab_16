#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// заполнение массива случайными числами от -1 до 1
double* full_elements(double *ptr_array, int size)
{
    int i;
    for (i = 0; i < size; i++)
    {
        ptr_array[i] = 2.0 * rand() / RAND_MAX - 1;
    }
    return ptr_array;
}

// печать элементов массива
int put_elements(double *ptr_array, int size)
{
    int i;
    for (i = 0; i < size; i++)
    {
        printf("%.3f ", ptr_array[i]);
    }
    printf("\n");
    return 0;
}

// удаление элемента с номером k
int delete_k(double* ptr_arr, int size, int k)
{
    /* ptr_arr - адрес массива
       size - число элементов
       k - индекс удаляемого элемента */
    int n = size - 1;
    int i;
    for (i = k; i < (size - 1); i++)
    {
        ptr_arr[i] = ptr_arr[i + 1];
    }
    return n; // возвращает число элементов массива
}

int main()
{
    double *ptr_array;
    int size;
    int k;

    srand(time(NULL));

    printf("Введите размер массива: ");
    scanf("%d", &size);

    if (size <= 0)
    {
        puts("error");
        return -1;
    }

    ptr_array = (double*)malloc(size * sizeof(double));
    if (ptr_array == NULL)
    {
        puts("error");
        return -1;
    }

    ptr_array = full_elements(ptr_array, size);

    printf("Исходный массив:\n");
    put_elements(ptr_array, size);

    // вариант 1: удаление элемента с заданным номером
    printf("Введите индекс удаляемого элемента (от 0 до %d): ", size - 1);
    scanf("%d", &k);

    if (k < 0 || k >= size)
    {
        puts("error: неверный индекс");
        free(ptr_array);
        return -1;
    }

    size = delete_k(ptr_array, size, k);

    printf("Массив после удаления:\n");
    put_elements(ptr_array, size);

    free(ptr_array);

    return 0;
}
