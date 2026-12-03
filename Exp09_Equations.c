#include <stdio.h>
#include <math.h>
int main(void) {
    double u, a, t, b, c, p, V, S, T, H;
    printf("Enter u, a, t, b, c, p: ");
    scanf("%lf %lf %lf %lf %lf %lf", &u, &a, &t, &b, &c, &p);
    V = u + a*t;
    S = u*t + 0.5*a*t*t;
    if (b < 0) { printf("b must be non-negative for sqrt(b).\n"); return 1; }
    T = 2*a + sqrt(b) + 9*c;
    H = sqrt(b*b + p*p);
    printf("V=%.2f\nS=%.2f\nT=%.2f\nH=%.2f\n", V, S, T, H);
    return 0;
}
