#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int numElements = 411110000;
    size_t size = numElements * sizeof(float);
    float *h_A = (float *)malloc(size);
    
    for (int i = 0; i < numElements; ++i) {
        h_A[i] = numElements;
    }
    free(h_A);
    return 0;
}