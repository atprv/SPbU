#include <stdlib.h>
#include <stdio.h>
#include <locale.h>

void *f(void *p) {
    char *char_p = (char*)p;
    size_t address = (size_t)char_p;
    size_t new_address = address*address + 3*address + 1;
    return (void *)new_address;
}

int main() {
    setlocale(LC_ALL, "Russian");
    int n = 10;
    int *p = &n;
    printf("Исходный адрес: %p\n", p);
    void *new_p = f(p);
    printf("Новый адрес: %p\n", new_p);
}