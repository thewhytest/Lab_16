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

// вставка значения num на позицию index
double* insert(double* ptr_arr, int *size, int index, double num)
{
    /* ptr_arr - адрес массива
       size - число элементов
       index - индекс добавляемого элемента
       num - вставляемое значение */
    int i;
    int size_n = (*size) + 1;

    if (ptr_arr == NULL) return NULL;

    double* ptr_arr_n = (double*)realloc(ptr_arr, size_n * sizeof(double));
    if (ptr_arr_n == NULL) return ptr_arr;

    ptr_arr = ptr_arr_n;

    for (i = size_n - 1; i > index; i--)
    {
        ptr_arr[i] = ptr_arr[i - 1];
    }
    ptr_arr[index] = num;
    *size = size_n;
    return ptr_arr;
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

    // вариант 1: вставка в случайную позицию
    // выбираем случайный элемент k, вставляем -999 после него
    k = rand() % size;
    printf("Вставляем -999 после элемента с индексом %d\n", k);

    ptr_array = insert(ptr_array, &size, k + 1, -999);

    printf("Массив после вставки:\n");
    put_elements(ptr_array, size);

    free(ptr_array);

    return 0;
}
