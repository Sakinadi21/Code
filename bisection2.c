#include <stdio.h> // Standard input-output library
#include <math.h> // Math library for fabs() function

#define EPSILON 0.0001 // Define acceptable error tolerance (stopping criteria)

// Function to define f(x) = x^3 - x - 2
double func(double x) {
    return x * x * x - x - 2; // Compute x³ - x - 2
}

// Function to perform the Bisection Method
void bisection(double a, double b, int max_iter) {
    // Check if the given interval [a, b] is valid
    // Bisection only works if f(a) and f(b) have opposite signs
    if (func(a) * func(b) >= 0) {
        printf("Invalid interval: f(a) and f(b) must have opposite signs.\n");
        return; // Exit the function if the interval is invalid
    }

    double mid, error; // Variables for midpoint and error calculation
    int iter = 0; // Iteration counter

    // Print table headers for each iteration
    printf("Iter\t a\t\t b\t\t Mid\t\t f(Mid)\t\t Error\n");

    // Start the bisection loop
    do {
        mid = (a + b) / 2; // Compute the midpoint
        error = fabs(b - a) / 2; // Compute the relative error

        // Print the current iteration details
        printf("%d\t %.6f\t %.6f\t %.6f\t %.6f\t %.6f\n", iter + 1, a, b, mid, func(mid), error);

        // Check if f(mid) is 0 (exact root found) or error is within tolerance
        if (func(mid) == 0.0 || error < EPSILON) {
            printf("Root found at x = %.6f\n", mid);
            return; // Exit the function as root is found
        }

        // Determine which subinterval contains the root
        if (func(mid) * func(a) < 0) {
            b = mid; // Root lies in the left subinterval [a, mid]
        } else {
            a = mid; // Root lies in the right subinterval [mid, b]
        }

        iter++; // Increment iteration counter
    } while (iter < max_iter); // Continue until max iterations are reached

    // Print the approximate root after max iterations
    printf("Root approximation after %d iterations: x = %.6f\n", max_iter, mid);
}

int main() {
    double a = 1, b = 2; // Define initial interval [a, b] where f(a) * f(b) < 0
    int max_iter = 20; // Maximum iterations to avoid infinite loop

    bisection(a, b, max_iter); // Call the Bisection Method function

    return 0; // Exit the program
}
