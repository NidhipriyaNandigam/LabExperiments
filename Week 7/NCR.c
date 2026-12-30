#include<stdio.h>
void main()
{
int n,r,ncr,nf,rf,nrf;
int fact(int);
printf("\nEnter n and r values:");
scanf("%d%d",&n,&r);
nf=fact(n);
rf=fact(r);
nrf=fact(n-r);
ncr=nf/(rf*nrf);
printf("\n ncr=%d",ncr);
}
int fact(int s)
{
int i,fact=1;
for(i=1;i<=s;i++)
{
 fact=fact*i;
}
return fact;
}