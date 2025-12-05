#include <stdio.h>

int main() {
    int number[5] = { 1, 3, 7, 9, 8 };

    int Sumeven = 0;
    int Sumodd = 0;

    for (int i = 0; i < 5; i++) {
        if (number[i] % 2 == 0) {
            Sumeven += number[i];
        } else {
            Sumodd += number[i];
        }
    }

    printf("Sum of even numbers: %d\n", Sumeven);
    printf("Sum of odd numbers: %d\n", Sumodd);

    return 0;
}