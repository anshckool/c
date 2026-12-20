#include <stdio.h>

int main(void) {
    char ch = 'A';
    printf("1: %zu\n", sizeof(ch));
    printf("2: %zu\n", sizeof('A'));
    printf("3: %zu\n", sizeof(3.14));
    printf("4: %zu\n", sizeof(3.14f));
    return 0;
}