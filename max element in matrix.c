#include<stdio.h>
#include<limits.h>
int main(){
	int i,j,r,c;
	printf("Enter the number of rows and columns: ");
	scanf("%d %d",&r,&c);
	int arr[r][c];
	printf("Enter the array elements: ");
	for(i=0;i<r;i++){
		for(j=0;j<c;j++){
			scanf("%d",&arr[i][j]);
		}
	}
	int max=INT_MIN;
	for(i=0;i<r;i++){
		for(j=0;j<c;j++){
			if(max<arr[i][j]){
				max=arr[i][j];
			}
			
		}
	}
	printf("The maximum element : %d",max);

	
	return 0;
}
