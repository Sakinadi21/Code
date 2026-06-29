#include <stdio.h>

// Function to evaluate f(x)
double func(double x) {
    return x*x*x - 2*x*x + 3;
}

double c;

// Bisection method
void bisection(double a, double b) {
    if (func(a) * func(b) >= 0) {
        printf("Incorrect a and b\n");
        return;
    }

    c = a;

    while ((b - a) >= 0.01) {
        c = (a + b) / 2;

        if (func(c) == 0.0) {
            break;
        } else if (func(c) * func(a) < 0) {
            b = c;
        } else {
            a = c;
        }
    }
}

int main() {
    double a = -10, b = 20;
    bisection(a, b);

    printf("\nThe value of root is = %lf\n", c);
    return 0;
}
