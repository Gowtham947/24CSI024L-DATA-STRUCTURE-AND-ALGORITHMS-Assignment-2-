#include <stdio.h>
int main() {
    int n, arr[10000];
printf("NAME:GOWTHAM D M\nRoll No: 25BAD026\n");
printf("Enter the Size Of array:");
scanf("%d", &n);
for(int i = 0; i< n; i++) {
scanf("%d", &arr[i]);
    }
    int count = 0;
    // Count total 1s
for(int i = 0; i< n; i++) {
        if(arr[i] == 1)
            count++;
    }
if(count <= 1) {
printf("Min Swaps: 0");
        return 0;
    }
    // Count 1s in first window
    int current_ones = 0;
for(int i = 0; i< count; i++) {
        if(arr[i] == 1)
current_ones++;
    }
    int max_ones = current_ones;
    // Sliding window
for(int i = count; i< n; i++) {
        if(arr[i] == 1)
current_ones++;
if(arr[i - count] == 1)
current_ones--;
if(current_ones>max_ones)
max_ones = current_ones;
    }
    int min_swaps = count - max_ones;
printf("Min Swaps: %d", min_swaps);
    return 0;
}
