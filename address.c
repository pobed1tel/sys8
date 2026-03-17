#include <stdio.h>
#include <stdlib.h>

int global_var = 10; // глобальная перемениая, инициализирована
static int static_var_initialized = 20; // статическая переменная, инициализирована
static int static_var_uninitialized; // статическая переменная, не инициализирована

int main(){
    int local_var = 30; // локальная переменная на стеке
    int *heap_var = (int*)malloc(sizeof(int)); // переменная в куче
    *heap_var = 40;
    printf("Адрес global_var:               %p\n", (void*)&global_var);
    printf("Адрес static_var_initialized:   %p\n", (void*)&static_var_initialized);
    printf("Адрес static_var_uninitialized: %p\n", (void*)&static_var_uninitialized);
    printf("Адрес local_var:                %p\n", (void*)&global_var);
    printf("Адрес heap_var (указатель):     %p\n", (void*)&heap_var); // адрес самого указателя
    printf("Адрес данных в heap var:        %p\n", (void*)heap_var); // адрес, на который указывает указатель

    return 0;
}