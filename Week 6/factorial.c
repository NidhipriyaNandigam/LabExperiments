#include <stdio.h>
void main()
{
int fact=1,i,n;
printf("\nEnter the number:");
scanf("%d",&n);
for(i=1;i<=n;i++)
fact=fact*i;
printf("\nfactorial of %d=%d",n,fact);
}