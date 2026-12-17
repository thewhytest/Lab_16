#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// заполнение массива случайными значениями
double* full_elements(double *ptr_array, int size)
{
    int i;
    for (i = 0; i < size; i++)
    {
        ptr_array[i] = rand() % 100 / 10.0; // числа от 0.0 до 9.9
    }
    return ptr_array;
}

// обработка элементов массива, результат записываем в НОВЫЙ массив
// (здесь вместо индивидуального варианта - возведение в квадрат,
// замените формулу на свою из зад. 1.3 работы 11)
double* calc_elements(double *ptr_array, int size)
{
    int i;
    double *new_array;

    new_array = (double*)malloc(size * sizeof(double));
    if (new_array == NULL)
    {
        puts("error");
        return NULL;
    }

    for (i = 0; i < size; i++)
    {
        new_array[i] = ptr_array[i] * ptr_array[i];
    }
    return new_array;
}

// печать элементов массива
int put_elements(double *ptr_array, int size)
{
    int i;
    for (i = 0; i < size; i++)
    {
        printf("%.2f ", ptr_array[i]);
    }
    printf("\n");
    return 0;
}

int main()
{
    double *ptr_array;   // указатель на исходный массив
    double *new_array;   // указатель на новый массив
    int size;

    srand(time(NULL));

    // ввод размера массива с клавиатуры
    printf("Введите размер массива: ");
    scanf("%d", &size);

    if (size <= 0)
    {
        puts("error");
        return -1;
    }

    // выделяем память под массив
    ptr_array = (double*)malloc(size * sizeof(double));
    if (ptr_array == NULL)
    {
        puts("error");
        return -1;
    }

    // заполняем массив
    ptr_array = full_elements(ptr_array, size);

    // преобразование - получаем новый массив
    new_array = calc_elements(ptr_array, size);
    if (new_array == NULL)
    {
        free(ptr_array);
        return -1;
    }

    // вывод двух массивов
    printf("Исходный массив:\n");
    put_elements(ptr_array, size);

    printf("Новый массив:\n");
    put_elements(new_array, size);

    // освобождаем память
    free(ptr_array);
    free(new_array);

    return 0;
}
