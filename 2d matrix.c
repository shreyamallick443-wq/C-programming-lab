//w.a.p to access 2D matrix
#include<stdio.h>
int main(){
	int r,c,i,j;
	int a[10][10];
	printf("Enter row and colomns:\n");
	scanf("%d%d",&r,&c);
	printf("enter elements of matrix:\n");
	for(i=0;i<r;i++){
		for(j=0;j<c;j++){
			scanf("%d",&a[i][j]);
		}
	}
	printf("matrix will be:\n");
	for(i=0;i<r;i++){
		for(j=0;j<c;j++){
			printf("%d",a[i][j]);
		}
		printf("\n");
	}
	return 0;
}
