




#include<stdio.h>
int main()
{
	int n,i;
	printf("enter the size of the array ");
	scanf("%d",&n);
	int a[n];
	printf("enter the array eliments ");
	for(i=0;i<n;i++){
		scanf("%d\n\t",&a[i]);
	}
	printf("positive elements:")
	for(i=0;i<n;i++){
		if(a[i]>0){
			printf("%d\n\t",a[i])
	}
}

