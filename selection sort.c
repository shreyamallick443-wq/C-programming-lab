//write a c program to perform selection sort
#include<stdio.h>
int main(){
	int i,j,n,a[n],temp,min;
	printf("Enter the size of an array: ");
	scanf("%d",&n);
	printf("Enter the elements:\n");
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(i=0;i<n-1;i++){
	    min=i;
		for(j=i+1;j<n;j++){
			if(a[j]<a[min]){
				min=j;
			}
		}
		temp=a[i];
		a[i]=a[min];
		a[min]=temp;
	}
	printf("Array after performing sorting:\n");
	for(i=0;i<n;i++){
		printf("%d\t",a[i]);
	}
	return 0;
}
