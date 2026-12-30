#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int razmer(char* p1, char* p2)
{
    return p2 - p1;
}

// Задание 1
void zad1()
{
    char* pc;
    int* pi;
    double* pd;

    printf("=== ЗАДАНИЕ 1 ===\n");
    printf("char*: %d байт\n", (int)sizeof(pc));
    printf("int*: %d байт\n", (int)sizeof(pi));
    printf("double*: %d байт\n", (int)sizeof(pd));
}

// Задание 2
void zad2()
{
    float PI = 3.14159;
    float* p1 = &PI;
    float* p2 = &PI;

    printf("\n=== ЗАДАНИЕ 2 ===\n");
    printf("p1: %p, значение: %g\n", (void*)p1, *p1);
    printf("p2: %p, значение: %g\n", (void*)p2, *p2);
}

// Задание 3
void zad3()
{
    int a[2] = { 5, 10 };
    double b[2] = { 5.5, 10.5 };
    char c[2] = { 'A', 'B' };
    long double d[2] = { 10.5, 20.5 };
    unsigned short int e[2] = { 10, 20 };
    _Bool f[2] = { 1, 0 };

    int* pa = a;
    double* pb = b;
    char* pc = c;
    long double* pd = d;
    unsigned short int* pe = e;
    _Bool* pf = f;

    printf("\n=== ЗАДАНИЕ 3 ===\n");

    printf("int: %p -> ", (void*)pa);
    pa++;
    printf("%p\n", (void*)pa);

    printf("double: %p -> ", (void*)pb);
    pb++;
    printf("%p\n", (void*)pb);

    printf("char: %p -> ", (void*)pc);
    pc++;
    printf("%p\n", (void*)pc);

    printf("long double: %p -> ", (void*)pd);
    pd++;
    printf("%p\n", (void*)pd);

    printf("short unsigned int: %p -> ", (void*)pe);
    pe++;
    printf("%p\n", (void*)pe);

    printf("_Bool: %p -> ", (void*)pf);
    pf++;
    printf("%p\n", (void*)pf);
}

// Задание 4
void zad4()
{
    float a[10] = { 1.1, 2.2, 3.3, 4.4, 5.5,
                    6.6, 7.7, 8.8, 9.9, 10.0 };
    float* p;
    int i;

    printf("\n=== ЗАДАНИЕ 4 ===\n");

    printf("array = %p\n", (void*)a);
    printf("&array[0] = %p\n", (void*)&a[0]);
    printf("&array = %p\n", (void*)&a);

    p = a;
    printf("Начало: %.1f\n", *p);

    p++;
    printf("После ++: %.1f\n", *p);

    p += 4;
    printf("После +4: %.1f\n", *p);

    p -= 2;
    printf("После -2: %.1f\n", *p);

    printf("\nПрямой проход (шаг 2):\n");

    for (p = a; p < a + 10; p += 2)
        printf("%p -> %.1f\n", (void*)p, *p);

    printf("\nОбратный проход:\n");

    for (p = a + 9; ; p--)
    {
        printf("%p -> %.1f\n", (void*)p, *p);

        if (p == a)
            break;
    }
}

// Общая функция побайтового вывода
void print_bytes(void* value, int size)
{
    unsigned char* p = value;
    int i;

    for (i = 0; i < size; i++)
        printf("%02x ", p[i]);
}

// Задание 5
void zad5()
{
    int a = 12345;
    float b = 12345.0f;
    double c = 12345.0;

    printf("\n=== ЗАДАНИЕ 5 ===\n");

    printf("int: ");
    print_bytes(&a, sizeof(a));

    printf("\nfloat: ");
    print_bytes(&b, sizeof(b));

    printf("\ndouble: ");
    print_bytes(&c, sizeof(c));

    printf("\n");
}

// Домашнее задание
void dz()
{
    char a[2];
    short int b[2];
    int c[2];
    long int d[2];
    float e[2];
    double f[2];

    printf("\n=== ДОМАШНЕЕ ЗАДАНИЕ ===\n");

    printf("char = %d\n", razmer((char*)&a[0], (char*)&a[1]));
    printf("short int = %d\n", razmer((char*)&b[0], (char*)&b[1]));
    printf("int = %d\n", razmer((char*)&c[0], (char*)&c[1]));
    printf("long int = %d\n", razmer((char*)&d[0], (char*)&d[1]));
    printf("float = %d\n", razmer((char*)&e[0], (char*)&e[1]));
    printf("double = %d\n", razmer((char*)&f[0], (char*)&f[1]));
}

int main()
{
    setlocale(LC_CTYPE, "ru_RU.UTF-8");

    zad1();
    zad2();
    zad3();
    zad4();
    zad5();
    dz();

    return 0;
}
