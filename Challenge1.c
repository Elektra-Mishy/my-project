#include <stdio.h>
int main(){
	int num,lastnum,output,i;
	//getting user input
	
	printf("\nEnter the value for num");
	scanf("%d",&num);
	fflush(stdin);
	
	lastnum = (num *2);
	output=0;
	printf("\n%d *2 is %d",num,lastnum);
	
	for(i =1 ;i<=lastnum;i++){
		output+=i;
		
		printf("\n%d",i);
	}
	printf("\nOutput=%d",output);
	return 0;
}

