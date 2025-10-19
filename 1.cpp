#include <stdio.h>

int main() {
    short shortVar = 32767;
    int intVar = 2147483647;
    long longVar = 2147483647;
    long long longLongVar = 9223372036854775807;
    unsigned short unsignedShortVar = 65535;
    unsigned int unsignedIntVar = 4294967295;
    unsigned long unsignedLongVar = 4294967295;
    unsigned long long unsignedLongLongVar = 18446744073709551615U;
    char charVar = 'A';
    printf("short: %d\n", shortVar);
    printf("int: %d\n", intVar);
    printf("long: %ld\n", longVar);
    printf("long long: %lld\n", longLongVar);
    printf("unsigned short: %u\n", unsignedShortVar);
    printf("unsigned int: %u\n", unsignedIntVar);
    printf("unsigned long: %lu\n", unsignedLongVar);
    printf("unsigned long long: %llu\n", unsignedLongLongVar);
    printf("char: %c\n", charVar);

    return 0;
}
