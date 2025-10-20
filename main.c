#include<stdio.h>
#include"mylib.h"

int main(){
	int c,num;
	printf("======MENU======");
	printf("1. Armstrong Number\n");
	printf("2. Adams Number\n");
	printf("3. Prime Palindrome\n");
	printf(" 4. EXIT\n");
	printf("ENTER YOUR CHOICE\n");
	scanf("%d",&c);
	if(c==4){
	printf("GOODBYE");
	return 0;
}
	printf("ENTER YOUR NUMBER\n");
	scanf("%d",&num);
	switch(c)
	{
		case 1:
			if(isArmstrong(num))
			printf("%d is an Armstrong No.",num);
			else
			printf("%d is not an Armstrong No.",num);	
			break;
		case 2:
		     if(isAdams(num))
		     printf("%d is an Adams No.",num);
			else
			printf("%d is not an Adams No.",num);	
			break;
		case 3:
		     if(isPrimePalindrome(num))
		     printf("%d is an Prime Palindrome No.",num);
			else
			printf("%d is not an Prime Palindrome No.",num);	
			break;	
	    default:
		  printf("INVALID INPUT"); 	
	}
	return 0;
}
