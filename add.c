/* Avg.c:write a program to find average of 3 accepted number*/
#include <stdio.h>
int main()
{
	/*Declare variables*/
	
	int a,b,c;
	float avg;
	/*Initialize variable at runtime*/
	a=b=c=0;
	avg=0.0;
	printf("enter the 1st number\n");
	scanf("%d",&a);
	printf("enter the 2nd number\n");
	scanf("%d",&b);
	printf("enter the 3rd number\n");
	scanf("%d",&c);
	
	/*Process addition*/
	
	avg=(a+b+c)/3;
	
	/*Display output*/
	
	printf("\n Average=%f",avg);
	
	return 0;
	
}
