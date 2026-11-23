//wap to take a input is an array display in the screen 
#include<stdio.h>
int main(){
	int a[5],i;
	printf("enter 5 numbers:");
	scanf("%d",&i);
	for(i=0;i<5;i++)
	{
		scanf("%d", &a[i]);
	}
	printf("Array elements are:\n");
	for(i=0;i<5;i++)
	{
		printf("%d", a[i]);
	}
	return 0;
}
