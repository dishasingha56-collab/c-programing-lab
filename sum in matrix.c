#include<stdio.h>
#include<limits.h>
int main(){
	int m,n,i,j;
	printf("Enter the number of rows and columns: ");
	scanf("%d %d",&n,&m);
	int arr[n][m];
	printf("Enter the array elements:  ");
	for(i=0;i<n;i++){
		for(j=0;j<m;j++){
			scanf("%d",&arr[i][j]);
		}
	}int maxsum=INT_MIN;
	int maxrow=0;
	for(i=0;i<n;i++){
		int sum=0;
		for(j=0;j<m;j++){
			sum=sum+arr[i][j];
		}
	    if(sum>maxsum){
		   maxsum=sum;
		   maxrow=i;
	    } 
	}
	printf("%d\n",maxsum);
	printf("%d",maxrow);
	return 0;
}
