#include <stdio.h>
#include <math.h>
int main() {
    int number = 12345;
    int sum = 0;
    sum += number % 10; 
    number /= 10;       
    sum += number % 10; 
    number /= 10;
    sum += number % 10; 
    number /= 10;
    sum += number % 10; 
    sum += number % 10; 
    printf("Tổng các chữ số là: %d\n", sum);
    return 0;
}