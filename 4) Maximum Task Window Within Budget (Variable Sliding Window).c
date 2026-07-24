#include <stdio.h>
int main() {
    int n, P;
printf("NAME: GOWTHAM D M\nROLL NO: 25BAD026\n");
printf("Enter the number of tasks: ");
scanf("%d", &n);
printf("Enter the maximum energy limit: ");
scanf("%d", &P);
    int arr[10000];
printf("Enter the elements of the array:\n");
for(int i = 0; i< n; i++) {
scanf("%d", &arr[i]);
    }
    int start = 0, current_sum = 0, max_length = 0;
for(int end = 0; end < n; end++) {
current_sum += arr[end];
while(current_sum> P) {
current_sum -= arr[start];
            start++;
        }
if((end - start + 1) >max_length) {
max_length = end - start + 1;
        }
    }
printf("Max Length: %d", max_length);
    return 0;
}
