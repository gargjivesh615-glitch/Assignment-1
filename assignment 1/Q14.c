//NAME= JIVESH KUMAR
//GROUP= 1A82
//ROLL NUMBER= 1025030452

//Q14. WAP for compound interest

#include <stdio.h>
#include <math.h>

int main(){
	int rollno=1025030452;
	float p,r,t,n;
	
	printf("enter the principal amount : ");
	scanf("%f",& p);
	
	printf("enter the rate : ");
	scanf("%f",& r);
	
	printf("enter the time(in years) : ");
	scanf("%f",& t);

    printf("enter the times principal amount is compounded anually : ");
    scanf("%f",& n);
	
	printf("the compund interest is : %f",p*(pow(1+r/(n*100),n*t))-p );
	return 0;
}
