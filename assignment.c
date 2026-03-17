#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    float num;
    unsigned int* p;
    int i;

    scanf("%f", &num);

    p = (unsigned int*)&num;

    for (i = 31; i >= 0; i--) {
        printf("%d", (*p >> i) & 1);

        if (i == 31 || i == 23)
            printf("/");
        else if (i % 4 == 0 && i != 0)
            printf(" ");
    }

    return 0;
}