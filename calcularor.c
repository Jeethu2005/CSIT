#include <stdio.h>

int main() {
    char op;
    double a, b, result;

    scanf("%lf %c %lf", &a, &op, &b);

    if (op == '+')
        result = a + b;
    else if (op == '-')
        result = a - b;
    else if (op == '*')
        result = a * b;
    else if (op == '/')
        result = a / b;
    else
        return 0;

    printf("%lf\n", result);
    return 0;
}

