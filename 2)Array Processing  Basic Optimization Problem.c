#include <stdio.h>
int main() {
    int n;
printf("NAME: GOWTHAM D M\nROLL NO: 25BAD026\n");
printf("Enter The Length of array:");
scanf("%d", &n);
    int arr[n], prefix[n];
for(int i = 0; i< n; i++)
scanf("%d", &arr[i]);
prefix[0] = arr[0];
for(int i = 1; i< n; i++)
        prefix[i] = prefix[i - 1] + arr[i];
for(int i = 0; i< n; i++)
printf("%d ", prefix[i]);
    return 0;
}
