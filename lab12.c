
#include <stdio.h>
#include <locale.h>

#define N 10

int task1(void) 
{
    char c = 'A';
    int i = 5;
    double d = 2.1;

    char *pc = &c;
    int *pi = &i;
    double *pd = &d;

    printf("Размер указателя char* = %zu байт\n", sizeof(pc));
    printf("Размер указателя int* = %zu байт\n", sizeof(pi));
    printf("Размер указателя double* = %zu байт\n", sizeof(pd));

    printf("\nРазмер самих типов данных:\n");
    printf("char = %zu байт\n", sizeof(char));
    printf("int = %zu байт\n", sizeof(int));
    printf("double = %zu байт\n", sizeof(double));

    return 0;
}


int task2(void) 
{
    float PI = 3.14159f;
    float *p1, *p2;

    p1 = p2 = &PI;

    printf("По адресу p1 = %p хранится *p1 = %.5f\n", (void *)p1, *p1);

    printf("По адресу p2 = %p хранится *p2 = %.5f\n", (void *)p2, *p2);

    printf("Адреса p1 и p2 %s\n", (p1 == p2) ? "совпадают" : "не совпадают");

    return 0;
}


int task3(void) 
{
    int intValues[2] = {5, 10};
    int *pi = intValues;

    double doubleValues[2] = {5.0, 10.0};
    double *pd = doubleValues;

    char charValues[2] = {'A', 'B'};
    char *pc = charValues;

    long double longDoubleValues[2] = {5.0L, 10.0L};
    long double *pld = longDoubleValues;

    short shortValues[2] = {5, 10};
    short *ps = shortValues;

    unsigned int unsignedValues[2] = {5U, 10U};
    unsigned int *pu = unsignedValues;

    _Bool boolValues[2] = {0, 1};
    _Bool *pb = boolValues;

    printf("Для проверки используются массивы из двух элементов.\n");

    printf("\nТип int (шаг %zu байт):\n", sizeof(int));
    printf("До: адрес = %p, значение = %d\n", (void *)pi, *pi);
    pi++;
    printf("После pa++: адрес = %p, значение = %d\n", (void *)pi, *pi);
    pi--;
    printf("После pa--: адрес = %p, значение = %d\n", (void *)pi, *pi);

    printf("\nТип double (шаг %zu байт):\n", sizeof(double));
    printf("До: адрес = %p, значение = %.1f\n", (void *)pd, *pd);
    pd++;
    printf("После p++: адрес = %p, значение = %.1f\n", (void *)pd, *pd);
    pd--;
    printf("После p--: адрес = %p, значение = %.1f\n", (void *)pd, *pd);

    printf("\nТип char (шаг %zu байт):\n", sizeof(char));
    printf("До: адрес = %p, значение = %c\n", (void *)pc, *pc);
    pc++;
    printf("После p++: адрес = %p, значение = %c\n", (void *)pc, *pc);
    pc--;
    printf("После p--: адрес = %p, значение = %c\n", (void *)pc, *pc);

    printf("\nТип long double (шаг %zu байт):\n", sizeof(long double));
    printf("До: адрес = %p, значение = %.1Lf\n", (void *)pld, *pld);
    pld++;
    printf("После p++: адрес = %p, значение = %.1Lf\n", (void *)pld, *pld);
    pld--;
    printf("После p--: адрес = %p, значение = %.1Lf\n", (void *)pld, *pld);

    printf("\nТип short (шаг %zu байт):\n", sizeof(short));
    printf("До: адрес = %p, значение = %hd\n", (void *)ps, *ps);
    ps++;
    printf("После p++: адрес = %p, значение = %hd\n", (void *)ps, *ps);
    ps--;
    printf("После p--: адрес = %p, значение = %hd\n", (void *)ps, *ps);

    printf("\nТип unsigned int (шаг %zu байт):\n", sizeof(unsigned int));
    printf("До: адрес = %p, значение = %u\n", (void *)pu, *pu);
    pu++;
    printf("После p++: адрес = %p, значение = %u\n", (void *)pu, *pu);
    pu--;
    printf("После p--: адрес = %p, значение = %u\n", (void *)pu, *pu);

    printf("\nТип _Bool (шаг %zu байт):\n", sizeof(_Bool));
    printf("До: адрес = %p, значение = %d\n", (void *)pb, *pb);
    pb++;
    printf("После p++: адрес = %p, значение = %d\n", (void *)pb, *pb);
    pb--;
    printf("После p--: адрес = %p, значение = %d\n", (void *)pb, *pb);

    printf("\nУказатель перемещается на размер типа, на который он указывает.\n");

    return 0;
}

int task4(void) 
{
    float array[N] = 
    {
        1.1f, 2.2f, 3.3f, 4.4f, 5.5f,
        6.6f, 7.7f, 8.8f, 9.9f, 10.1f
    };

    float *ptr_a;

    printf(" Адреса массива:\n");

    printf("array = %p\n", (void *)array);
    printf("&array[0] = %p\n", (void *)&array[0]);
    printf("&array = %p\n", (void *)&array);

    ptr_a = array;

    printf("\n Перемещение указателя:\n");

    printf("Начало массива: адрес = %p, значение = %.1f\n", (void *)ptr_a, *ptr_a);

    ptr_a++;
    printf("После ptr_a++: адрес = %p, значение = %.1f\n", (void *)ptr_a, *ptr_a);

    ptr_a = ptr_a + 4;
    printf("После ptr_a = ptr_a + 4: адрес = %p, значение = %.1f\n", (void *)ptr_a, *ptr_a);

    ptr_a = ptr_a - 2;
    printf("После ptr_a = ptr_a - 2: адрес = %p, значение = %.1f\n", (void *)ptr_a, *ptr_a);

    printf("\nПрямой обход массива с шагом 2:\n");

    for (ptr_a = array; ptr_a < array + N; ptr_a += 2) 
    {
        printf("%.1f ", *ptr_a);
    }

    printf("\n");

    printf("\nОбратный обход массива:\n");

    ptr_a = array + N;

    while (ptr_a > array) 
    {
        ptr_a--;
        printf("%.1f ", *ptr_a);
    }

    printf("\n");

    return 0;
}



void print_bytes(const void *value, size_t size) 
{
    const unsigned char *bytes = (const unsigned char *)value;
    size_t i;

    for (i = 0; i < size; i++) 
    {
        printf("%02X ", bytes[i]);
    }

    printf("\n");
}


int task5(void) 
{
    int x = 0x12345678;
    int number = 12345;
    float f = 12345.0f;
    double d = 12345.0;

    unsigned int test = 1;

    printf("\nПеременная int x = 0x12345678 (%zu байт):\n", sizeof(x));
    print_bytes(&x, sizeof(x));

    printf("Переменная int number = 12345 (%zu байт):\n", sizeof(number));
    print_bytes(&number, sizeof(number));

    printf("Переменная float f = 12345.0 (%zu байт):\n", sizeof(f));
    print_bytes(&f, sizeof(f));

    printf("Переменная double d = 12345.0 (%zu байт):\n", sizeof(d));
    print_bytes(&d, sizeof(d));

    printf("\nПорядок размещения байтов в памяти: ");

    if (*((unsigned char *)&test) == 1) 
    {
        printf("от младшего к старшему (little-endian).\n");
    }
    else 
    {
        printf("от старшего к младшему (big-endian).\n");
    }

    return 0;
}

int main(void) 
{
    setlocale(LC_ALL, "RUS");

    task1(); task2(); task3(); task4(); task5();
    

    return 0;
}
