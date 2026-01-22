#include <stdio.h>

int counting() {
    int num = 0;
    while (num < 10) {
        printf("%d\n", num);
        num += 1;
    }
    return 0;
}


int logic() {
    int hardcoded = 0;

    if (hardcoded == 0) {
        printf("hardcoded is 0\n");
    } else {
        printf("hardcoded is not 0\n");
    }
    return 0;
}


int mystery() {
    int variable = 10;
    while (variable > 0) {
        if (variable % 2 == 0) {
            printf("%d is even\n", variable);
        }
        else {
            printf("%d is odd\n", variable);
        }
        variable -= 1;
    }
    return 0;
}


int main() {
    counting();
    logic();
    mystery();
    return 0;
}