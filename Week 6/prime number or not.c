#include <stdio.h>
void main()
{
int n,i,cnt=0;
printf("\nEnter the number:");
scanf("%d",&n);
for(i=1;i<=n;i++)
{
if(n%i==0)
cnt++;
}
if(cnt==2)
printf("\n %d is a prime number",n);
else
printf("\n%d is not a prime number",n);


}