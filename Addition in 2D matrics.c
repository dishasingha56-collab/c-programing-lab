#include<stdio.h>
int main(){
	int i,j,r1,r2,r3,c1,c2,c3;
	printf("Enter the rows and columns for the first matrics: ");
	scanf("%d %d",&r1,&c1);
	printf("Enter the rows and columns for the second matrics: ");
	scanf("%d %d",&r2,&c2);
	if(r1 != r2 || c1 != c2){
		printf("Addition can not possible");
		return 0;
	}
	printf("Enter array elements for the first matrics: ");
	int arr[r1][c1];
	for(i=0;i<r1;i++){
		for(j=0;j<c1;j++){
			scanf("%d",&arr[i][j]);
		}
	}
	printf("Enter array elements for the second matrics: ");
	int brr[r2][c2];
		for(i=0;i<r2;i++){
		for(j=0;j<c2;j++){
			scanf("%d",&brr[i][j]);
		}
	}
	r3=r1;
	c3=c1;
	int crr[r3][c3];
	for(i=0;i<r3;i++){
		for(j=0;j<c3;j++){
			crr[i][j] = arr[i][j] + brr[i][j];
		}
	}
	printf("Addition of matrics: \n");
	for(i=0;i<r3;i++){
		for(j=0;j<c3;j++){
			printf("%d ",crr[i][j]);
		}
		printf("\n");
	}
	return 0;
}
