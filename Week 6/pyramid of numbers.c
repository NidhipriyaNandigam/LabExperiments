#include <stdio.h>
void main()
{
int i,j,k,rows,num=1;
printf("Enter the number of rows:");
scanf("%d",&rows);
for(i=1;i<=rows;i++)
{
for(k=1;k<=rows-i;k++)
{
printf(" ");
}
for(j=1;j<=i;++j)
{
printf("%d ",num);
++num;
}
printf("\n");
}
}