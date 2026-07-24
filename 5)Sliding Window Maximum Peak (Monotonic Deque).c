#include <stdio.h>
int main() 
{
    int n, k;
printf("NAME:GOWTHAM D M\nRoll No: 25BAD026\n");
printf("Enter number of frames: ");
scanf("%d", &n);
printf("Enter window size (K): ");
scanf("%d", &k);
    int arr[10000];
printf("Enter the elements:\n");
for(int i = 0; i< n; i++) {
scanf("%d", &arr[i]);
    }
    int deque[10000];
    int front = 0, rear = -1;
printf("Sliding Window Maximums:\n");
for(int i = 0; i< n; i++) {
        // Remove elements out of this window
if(front <= rear && deque[front] <= i - k) {
            front++;
        }
        // Remove smaller elements from rear
while(front <= rear &&arr[i] >= arr[deque[rear]]) {
            rear--;
        }
        // Add current index
        rear++;
        deque[rear] = i;
        // Print maximum when window is complete
if(i>= k - 1) {
printf("%d ", arr[deque[front]]);
        }
 }
 
}

    

