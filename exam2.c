#include <stdio.h>

int main() {
    int myage = 25;
    int newage = myage - 5; 

    if (newage % 5 == 0) {
        printf("The number after subtracting 5 (%d) is divisible by 5.\n", newage);
    } else {
        printf("The number after subtracting 5 (%d) is not divisible by 5.\n", newage);
    }

    return 0;
}