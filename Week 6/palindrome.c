#include <stdio.h>
void main()
{
int num,rev=0,rem,temp;
printf("\nEnter the number:");
scanf("%d",&num);
temp=num;
while(num!=0)
{
rem=num%10;
rev=rev*10+rem;
num=num/10;
}
if(temp==rev)
printf("\n%d is a palindrome",temp);
else
printf("\n%d is not a palindrome",temp);
}