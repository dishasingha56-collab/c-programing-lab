//w.c.p to print 1-n using while loop//
#include <stdio.h>
int main(){
	int i=1,n;
	printf("Enter the number: ");
	scanf("%d",&n);
	while(i<=n){
		printf("%d\n",i);
		i++;
	}
	return 0;
}
