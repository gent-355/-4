#include <stdio.h>
#include <math.h>
#include <windows.h>
int main() {
        SetConsoleCP(65001);
        SetConsoleOutputCP(65001);
    int y, z;
    double t, a ;
    int is_valid = 0;

    do {
        printf("\nВведіть вхідні дані для обчислення t = sqrt(3*y/(z-2y) - yz)\n");
        printf("Введіть ціле число y: ");
        scanf_s("%d", &y);
        printf("Введіть ціле число z: ");
        scanf_s("%d", &z);

        if (z - 2 * y == 0) {
            printf("Помилка: для заданих y та z виконується ділення на 0 (z - 2y = 0). Задайте інші значення.\n");
            continue;
        }

           a = 3.0 * y / (z - 2 * y) - (double)y * z;

        if (a < 0) { 
            printf("Помилка: вираз під коренем від'ємний (%.2f). Задайте інші значення.\n", a);
        }
        else {
            is_valid = 1;
        }

    } while (!is_valid);


    t = sqrt(a);
    printf("\nДані прийнято! Результат: t = %.4f\n", t);

    return 0;
}
