#include <stdio.h>
#include <math.h>
#include <string.h>

#define MAX_EXPR 100

// Function to evaluate the user-defined equation
double evaluateEquation(double x, char equation[]) {
    double result = 0;

    // Example: Handling equations of form ax^3 + bx^2 + cx + d
    double a, b, c, d;
    if (sscanf(equation, "%lfx^3 %lfx^2 %lfx %lf", &a, &b, &c, &d) == 4) {
        result = a * pow(x, 3) + b * pow(x, 2) + c * x + d;
    } else {
        printf("Invalid equation format! Use 'ax^3 + bx^2 + cx + d'.\n");
    }

    return result;
}

// Bisection Method Implementation
double bisection(char equation[], double a, double b, double tolerance, int maxIterations) {
    double c;

    if (evaluateEquation(a, equation) * evaluateEquation(b, equation) >= 0) {
        printf("Error: Function values at a and b must have opposite signs.\n");
        return -1;
    }

    for (int i = 0; i < maxIterations; i++) {
        c = (a + b) / 2;  // Midpoint
        double fC = evaluateEquation(c, equation);

        // Check if root is found within tolerance
        if (fabs(fC) < tolerance) {
            return c;
        }

        // Update interval
        if (evaluateEquation(a, equation) * fC < 0) {
            b = c;
        } else {
            a = c;
        }
    }
    return c; // Approximate root
}

int main() {
    char equation[MAX_EXPR];
    double a, b, tolerance;
    int maxIterations;

    printf("Enter the equation in the form ax^3 + bx^2 + cx + d: ");
    fgets(equation, MAX_EXPR, stdin);

    printf("Enter lower bound (a): ");
    scanf("%lf", &a);
    printf("Enter upper bound (b): ");
    scanf("%lf", &b);
    printf("Enter tolerance (e.g., 0.0001): ");
    scanf("%lf", &tolerance);
    printf("Enter max iterations: ");
    scanf("%d", &maxIterations);

    double root = bisection(equation, a, b, tolerance, maxIterations);
    if (root != -1) {
        printf("Approximate root: %lf\n", root);
    }

    return 0;
}
/*
The **Bisection Method** is a numerical method used to find the roots of a function \( f(x) \) in a given interval \([a, b]\) where \( f(a) \) and \( f(b) \) have opposite signs. It is based on the **Intermediate Value Theorem**, which states that if a continuous function changes sign over an interval, then it must have at least one root within that interval.

### **Algorithm of Bisection Method**
1. **Choose an interval** \([a, b]\) such that \( f(a) \cdot f(b) < 0 \), ensuring a root exists.
2. **Compute the midpoint** \( c = \frac{a + b}{2} \).
3. **Evaluate \( f(c) \)**:
   - If \( f(c) = 0 \), then \( c \) is the root.
   - If \( f(c) \cdot f(a) < 0 \), then set \( b = c \) (new interval is \([a, c]\)).
   - If \( f(c) \cdot f(b) < 0 \), then set \( a = c \) (new interval is \([c, b]\)).
4. **Repeat steps 2 and 3** until the desired accuracy (\(\epsilon\)) is reached, i.e., \( |b - a| < \epsilon \).

### **Stopping Criteria**
- \( |b - a| < \epsilon \), where \(\epsilon\) is the tolerance level.
- \( f(c) \) is very close to zero (\( |f(c)| < \epsilon \)).
- Maximum number of iterations reached.

### **Advantages of Bisection Method**
- **Guaranteed Convergence**: It always converges to a root if the function is continuous.
- **Simple Implementation**: Easy to understand and implement.
- **Robustness**: Works for all continuous functions where the sign change condition is met.

### **Disadvantages of Bisection Method**
- **Slow Convergence**: It converges linearly, making it slower than methods like Newton-Raphson.
- **Requires Sign Change**: It only works if \( f(a) \) and \( f(b) \) have opposite signs.
- **Does Not Work for Multiple Roots**: If there are multiple roots in the interval, it finds only one.

### **Example**
Find the root of \( f(x) = x^3 - 4x - 9 \) in the interval \([2, 3]\).

#### **Step 1: Check signs**
\( f(2) = 2^3 - 4(2) - 9 = -9 \)
\( f(3) = 3^3 - 4(3) - 9 = 6 \)
Since \( f(2) \) and \( f(3) \) have opposite signs, a root exists.

#### **Step 2: Compute midpoint**
\( c = \frac{2 + 3}{2} = 2.5 \)

#### **Step 3: Evaluate \( f(2.5) \)**
\( f(2.5) = 2.5^3 - 4(2.5) - 9 = -1.375 \)
Since \( f(2.5) \) and \( f(3) \) have opposite signs, update \( a = 2.5 \).

#### **Step 4: Repeat**
Continue computing midpoints and updating the interval until the root is found within the desired precision.

*/
