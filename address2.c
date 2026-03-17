#include <stdio.h>

int main(){
    char c;
    short s;
    int i;
    long l;
    long long ll;
    float f;
    double d;
    int *ptr; // указатель

    printf("Размер char:                %zu\n", sizeof(c));
    printf("Размер size_t:              %zu\n", sizeof(size_t));
    printf("Размер short:               %zu\n", sizeof(s));
    printf("Размер int:                 %zu\n", sizeof(i));
    printf("Размер long:                %zu\n", sizeof(l));
    printf("Размер long long:           %zu\n", sizeof(ll));
    printf("Размер float:               %zu\n", sizeof(f));
    printf("Размер double:              %zu\n", sizeof(d));
    printf("Размер *int:                %zu\n", sizeof(ptr));

    return 0;
}