//

#include <stdio.h>
#include <math.h>

int main() {
    float u = 10, a = 2, t = 5, b = 3, c = 4, p = 4;
    float V = u + a * t;
    float S = u * t + 0.5f * a * t * t;
    float T = 2 * a + b + 9 * c;
    float H = sqrt(b * b + p * p);

    printf("(i)   V = %.2f\n", V);
    printf("(ii)  S = %.2f\n", S);
    printf("(iii) T = %.2f\n", T);
    printf("(iv)  H = %.2f\n", H);
    return 0;
}
