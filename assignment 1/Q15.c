//NAME= JIVESH KUMAR
//GROUP= 1A82
//ROLL NUMBER= 1025030452

//Q15. *WAP to calculate gross salary of a person, where
//	 gross_salary=basic+da+ta and da is 10% of basic and ta is 12% of basic.

#include <stdio.h>

int main(){
	int rollno=1025030452;
	float b;
	printf("enter the basic salary of employee : ");
	scanf("%f",& b);
	
	printf("the gross salary of person is : %f", b+b*0.1+b*0.12);
	return 0;
}
