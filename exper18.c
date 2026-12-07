//Write programs for: (a) first 10 Fibonacci numbers, (b) sum of even numbers till N, (c) break/continue/goto.

#include <stdio.h>

int main() {
    // (a) First 10 Fibonacci numbers
    int a = 0, b = 1, next;
    printf("(a)First 10 Fibonacci: ");
    for (int i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    // (b) Sum of even numbers till N
    int N = 10, evenSum = 0;
    for (int i = 2; i <= N; i += 2) {
    evenSum += i;
     }
    printf("\n(b) Sum of even numbers till %d: %d\n", N, evenSum);

    // (c) break, continue, goto
    printf("(c) Loop with continue, break, goto: ");
    for (int i = 1; i <= 10; i++) {
        if (i == 3) {
        continue;
         } // Skip 3
        if (i == 6){
        break;    
         }// Exit loop at 6
        printf("%d ", i);
    }
    goto end_msg;

end_msg:
    printf("\nJumped via goto statement!\n");
    return 0;
}
