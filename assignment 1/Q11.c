//NAME= JIVESH KUMAR
//GROUP= 1A82
//ROLL NUMBER= 1025030452

//Q11. WAP to find the Nth root of a number.

#include <stdio.h>
#include <math.h>

int main(){
	int rollno=1025030452;
   	float a,n;
   	printf(" \n enter the number : ");
   	scanf("%f",& a);
   
   	printf(" \n enter the value of n : ");
   	scanf("%f",& n);
   
   	printf("\n the nth root of given number is : %f", pow(a,1/n));	
	
	return 0;
}
