#include <stdio.h>
#include <math.h>
int main(){
	int decimal,binary[30],count,i;
	count = 0;
	
	printf("enter a decimal number");
	scanf("%d",&decimal);
	while(decimal >0){
		binary[count] =decimal %2;
		decimal =decimal /2;
		count += 1;
	}
	for (i=count - 1;i>=0;i--){
		printf("%d",binary[i]);
	} 
	return 0;
}
