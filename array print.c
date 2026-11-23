//W.A.P to take inputs from the user and display in to the screen as an array
#include<Stdio.h>
int main(){
	int arr[5],i;
	for(i=0;i<5;i++){
	
	   printf("Enter a number: ");
	   scanf("%d",&arr[i]);
    }
	
	printf("The array elements are:");
	
	for(i=0;i<5;i++){
		printf("%d ",arr[i]);
	}
	printf("\nThe index:");
	for(i=0;i<5;i++){
		printf("%d ",i);
	}
	
	return 0;
}
