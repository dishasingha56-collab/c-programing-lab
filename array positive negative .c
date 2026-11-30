#include<Stdio.h>
int main(){
	int n,i;
	printf("Enter the size of array: ");
	scanf("%d",&n);
	int arr[n];
	printf("Enter the elements\n: ");
	for( i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	for(i=0;i<n;i++){
		if(arr[i]>0){
			printf("%d ",arr[i]);
		}
	}
	for(i=0;i<n;i++){
		if(arr[i]<0){
			printf("%d ",arr[i]);
		}
	}
	
	
	return 0;
}
