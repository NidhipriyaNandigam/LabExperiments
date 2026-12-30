/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
//creating pyramid of numbers

void main()
{
   int row,i,j,no=1,gap;
   printf("\n enter the row value:");
   scanf("%d",&row);
   for(i=1;i<=row;i++)
    {
        for(gap=1;gap<=row-i;++gap);
        {
            printf(" ");
        }
        for(j=1;j<=i;++j)
        {
            printf("%3d",no);
            ++no;
        }
        printf("\n");
    }
    
}
