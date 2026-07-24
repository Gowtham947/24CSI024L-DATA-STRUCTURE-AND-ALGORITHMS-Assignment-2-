#include <stdio.h>
#include <stdlib.h>   // for abs()
int main() {
    printf("GOWTHAM D M\n25BAD026\n");
    int n;
    printf("Enter the Size Of array:");
    scanf("%d", &n);
    int arr[n], result[n];
    // Input array
    for(int i = 0; i< n; i++) {
        scanf("%d", &arr[i]);
    }
    int left = 0;
    int right = n - 1;
    int pos = n - 1;
    // Two-pointer logic
    while(left <= right) {
        if(abs(arr[left]) > abs(arr[right])) {
            result[pos] = arr[left] * arr[left];
            left++;
        } else {
            result[pos] = arr[right] * arr[right];
            right--;
        }
        pos--;
    }
    // Output result
    printf("\nSquared Array: ");
    for(int i = 0; i< n; i++) {
        printf("%d ", result[i]);
    }

    return 0;
}
