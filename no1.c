#include <stdio.h>
int sumArray(int *arr, int n) {
    int sum = 0;
    int *p;
    for (p = arr; p < arr + n; p++) {
        sum += *p;
    }
    return sum;
}
int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    printf("Sum = %d\n", sumArray(arr, 5));
    return 0;
}
