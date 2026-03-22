#include <stdio.h>
#include <limits.h>

#define num 5

void recursive_function(int n) {
    int local_x; // локальная переменная
    printf("Вызов %2d: n=%d, Адрес local_x %p\n", num - n, n, (void*)&local_x);
    if (n > 0) {
        recursive_function(n - 1); // рекурсивный вызов
    }
}

int main() {
    printf("Начало работы main\n");
    recursive_function(num); // начинаем рекурсию со значения 5
    printf("Завершение работы main\n");
    return 0;
}

