#include <stdio.h>

union data
{
    int i;
    float f;
    char ch;
};

int main()
{
    union data d;

    printf("Size of union: %lu bytes\n", sizeof(d));

    d.i = 10;
    printf("\nInteger value: %d", d.i);

    d.f = 20.5;
    printf("\nFloat value: %.2f", d.f);
    printf("\nInteger value after assigning float: %d", d.i);

    d.ch = 'A';
    printf("\nCharacter value: %c", d.ch);

    printf("\nFloat value after assigning character: %.2f", d.f);

    return 0;
}


//OUTPUT
Size of union: 4 bytes

Integer value: 10
Float value: 20.50
Integer value after assigning float: (unpredictable value)
Character value: A
Float value after assigning character: (unpredictable value)