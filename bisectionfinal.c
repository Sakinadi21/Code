#include <stdio.h>
#include <math.h>
#define EPSILON 0.0001
double func(double p) {
    return p*p*p-20;
}
void bisection(double m,double n,int max_iter) {
    if (func(m)*func(n)>=0) {
        printf("f(m) and f(n) must have opposite signs.\n");
        return;
    }
    double mid,error;
    int iter = 0;
     printf("Iter\t m\t\t n\t\t Mid\t\t f(Mid)\t\t Error\n");
  do {
        mid=(m+n)/2;
        error=fabs(n-m)/2;
        printf("%d\t %.6f\t %.6f\t %.6f\t %.6f\t %.6f\n", iter + 1, m, n, mid, func(mid), error);
       if (func(mid)==0.0||error<EPSILON) {
            printf("Root found at x = %.6f\n", mid);
            return;
        }
        if (func(mid)*func(m) < 0) {
            n = mid;
        } else {
            m = mid;
        iter++;
    } while (iter<max_iter);
    printf("Root approximation after %d iterations: x = %.6f\n", max_iter, mid);
}

int main() {
    double m,n;
    int max_iter;
    printf("Enter the lower bound of the interval (m): ");
    scanf("%lf",&m);
    printf("Enter the upper bound of the interval (n): ");
    scanf("%lf",&n);
    printf("Enter the number of iterations: ");
    scanf("%d",&max_iter);
    bisection(m,n,max_iter);
    return 0;
}

