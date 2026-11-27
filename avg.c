#include <stdio.h>

int main() {
    int n,i ;
    float sum=0.0,avg;

    printf("the size of array: ");
    scanf("%d", &n);
    int arr[n];
	printf("Enter the elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum=sum+arr[i];
        
    }
    avg=sum/n;
    printf("%f",avg);
    return 0;
}
