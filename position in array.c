//w.c.p to perform linear search
#include<stdio.h>
int main(){
	int n,i,found=0,arr[50],key;
	printf("Enter the size of array: ");
	scanf("%d",&n);
	printf("Enter the elments: \n");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	printf("Enter the key value to search: ");
	scanf("%d",&key);
	for(i=0;i<n;i++){
		if(arr[i]==key){
			printf("Elements found at position %d\n",i+1);
		}
	}
	return 0;
}
