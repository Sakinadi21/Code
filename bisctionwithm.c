#include <stdio.h>
#include <math.h>
#define EPSILON 0.0001

double func(double p) {
    return p * p * p - p - 2; // Compute p³ - p - 2
}

// Function to perform the Bisection Method
void bisection(double m, double n, int max_iter) {
    if (func(m) * func(n) >= 0) {
        printf("f(m) and f(n) must have opposite signs.\n");
        return;
    }

    double mid, error;
    int iter = 0;

    printf("Iter\t m\t\t n\t\t Mid\t\t f(Mid)\t\t Error\n");

    do {
        mid = (m + n) / 2;
        error = fabs(n - m) / 2;

        printf("%d\t %.6f\t %.6f\t %.6f\t %.6f\t %.6f\n", iter + 1, m, n, mid, func(mid), error);

        // Check if f(mid) is 0 (exact root found) or error is within tolerance
        if (func(mid) == 0.0 || error < EPSILON) {
            printf("Root found at x = %.6f\n", mid);
            return;
        }

        if (func(mid) * func(m) < 0) {
            n = mid; // Root lies in the left subinterval [m, mid]
        } else {
            m = mid; // Root lies in the right subinterval [mid, n]
        }

        iter++; // Increment iteration counter
    } while (iter < max_iter); // Continue until max iterations are reached

    printf("Root approximation after %d iterations: x = %.6f\n", max_iter, mid);
}

int main() {
    double m = 1, n = 2;
    int max_iter;

    printf("Enter the number of iterations: ");
    scanf("%d", &max_iter); // Take input from user for max_iter

    bisection(m, n, max_iter);

    return 0;
}
