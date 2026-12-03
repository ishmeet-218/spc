//Experiment with auto, static, register, and extern storage class variables.

#include <stdio.h>

int extVar = 50; // Global variable for extern

void counterFunc() {
    static int sCount = 0; // Retains value between calls
    sCount++;
    printf("Static count: %d\n", sCount);
}

int main() {
    auto int aVar = 10;
    register int rVar = 20;
    extern int extVar;

    printf("auto: %d, register: %d, extern: %d\n", aVar, rVar, extVar);
    counterFunc();
    counterFunc();
    counterFunc();
    return 0;
}
