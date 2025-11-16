#include<stdio.h>

int main(){
	int n = 1;
	int *a = &n;
	printf("%d\n",n);
	printf("%p\n",&n);
	printf("%p\n",a);
	printf("%d\n",*a);
	
	return 0;
} 
