#include<stdio.h>
int main(){
	int n,i,j,pos;
	printf("Enter the size of array: ");
	scanf("%d",&n);
	int arr[n];
	printf("Enter array elements: \n");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	printf("Enter the position to delete: ");
		scanf("%d",&pos);
		if(pos<1 || pos>n){
			printf("Invalid position\n");
		}
		else{
			for(i=pos-1;i<n-1;i++){
				arr[i]=arr[i+1];
			
			}
			n--;
		}
		printf("After deletion: ");
		for(i=0;i<n;i++){
			printf("%d",arr[i]);
		}
	
	return 0;
}
