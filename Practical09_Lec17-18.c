#include <stdio.h>
#include <math.h>

int main(void)
{
    double u, a, t, b, c, p;
    double V, S, T, H;

    printf("Enter values of u, a, t, b, c and p: ");
    scanf("%lf %lf %lf %lf %lf %lf", &u, &a, &t, &b, &c, &p);

    V = u + a * t;
    S = u * t + 0.5 * a * t * t;

    if (b < 0)
    {
        printf("For a real square root, b must be non-negative.\n");
        return 1;
    }

    T = 2 * a + sqrt(b) + 9 * c;
    H = b / 2 + p * p;

    printf("V = %.2lf\nS = %.2lf\nT = %.2lf\nH = %.2lf\n", V, S, T, H);
    return 0;
}
