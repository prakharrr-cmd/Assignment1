#include<stdio.h>
#include<math.h>
#include"mylib.h"

int revseDigit(int n){
	int r=0;
	while(n!=0){
		r=r*10+n%10;
		n/=10;
	}
	return r;
}

int isArmstrong(int num){
	int d=0,n=num,m=num,sum=0;
	while(n!=0){
		n/=10;
		d++;
	}
	while(m!=0){
		int r=m%10;
		m/=10;
		sum+=(int)(pow(r,d)+0.5);
	}
	if(sum==num)
	return 1;
	else
	return 0;
}

int isAdams(int n){
	int sq,rev,rev2,sq2=n*n;
	while(n!=0){
		int r=n%10;
		n/=10;
		rev=rev*10+r;
	}
	sq=rev*rev;
	while(sq2!=0){
		int d=sq2%10;
		sq2/=10;
		rev2=rev2*10+d;
	}
	if(rev2==sq)
	return 1;
	else
	return 0;
}

int isPrimePalindrome(int n){
int c=0,m=n,rev=0,i;
for(i=1;i<=n;i++){
	if(n%i==0)
	c++;
}
if(c==2&&(n==reverseDigit(n)))
return 1;
else 
return 0;
}
