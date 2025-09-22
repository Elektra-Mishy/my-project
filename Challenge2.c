#include <stdio.h>
#include <math.h>
int main(){
	int base,power,output;
	
	printf("\n Enter value for base");
	scanf("%d",&base);
	printf("\n Enter value for power");
	scanf("%d",&power);
	
	output=pow(base,power);
	printf("%d",output);
	return 0;
}
