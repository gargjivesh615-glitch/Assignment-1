//NAME= JIVESH KUMAR
//GROUP= 1A82
//ROLL NUMBER= 1025030452

//Q13. *WAP for simple interest.

#include <stdio.h>

int main(){
	int rollno=1025030452;
	float p,r,t;
	
	printf("enter the principal amount : ");
	scanf("%f",& p);
	
	printf("enter the rate : ");
	scanf("%f",& r);
	
	printf("enter the time(in years) : ");
	scanf("%f",& t);
	
	printf("the simple interest is : %f", (p*r*t)/100);
	return 0;
}
