#include <stdio.h>

int main() {
    float x, y;
    char sign = ' ';

    while (sign != '0') {
        printf("Operation: ");
        scanf_s("%c%*c", &sign);

        if (sign == '0') break;

        if (sign == '+' || sign == '-' || sign == '*' || sign == '/') {
            printf("x = ");
            scanf_s("%f%*c", &x);
            printf("y = ");
            scanf_s("%f%*c", &y);
            switch (sign) {
            case '+':
                printf("%.2f\n", x + y);
                break;
            case '-':
                printf("%.2f\n", x - y);
                break;
            case '*':
                printf("%.2f\n", x * y);
                break;
            case '/':
                if (y != 0)
                    printf("%.2f\n", x / y);
                else
                    printf("Error!\n");
            }
        }
        else
            printf("Uncorrected operation!\n");
    }
}