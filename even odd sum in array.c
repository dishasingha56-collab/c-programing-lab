//W.C.P  to find the sum of even index and odd index elements separately
#include<stdio.h>
int main(){
	int n,i,odd=0,even=0;
	printf("Enter the size of array: ");
	scanf("%d",&n);
	int arr[n];
	printf("Enter the elements: ");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	for(i=0;i<n;i++){
		if(arr[i]%2==0){
			even=even+arr[i];
		}
		else{
			odd=odd+arr[i];
		}
	}
	printf("sum of even=%d\n",even);
	printf("sum of odd=%d\n",odd);
	return 0;
}
