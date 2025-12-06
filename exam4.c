#include <stdio.h>

int main() {
    long long moshfika = 41230201058;
    long long sumaiya = 41230201045;

    int moshfikaeven = (moshfika % 4 == 0);
    int sumaiyaeven = (sumaiya % 4 == 0);

    if (moshfikaeven && sumaiyaeven) {
        printf("You will eat ice cream.\n");
    } else if ((moshfikaeven && !sumaiyaeven) || (!moshfikaeven && sumaiyaeven)) {
        printf("You will eat cake.\n");
    } else {
        printf("You will just drink coke.\n");
    }

    return 0;
}