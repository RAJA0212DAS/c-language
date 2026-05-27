// C code for Lagrange's interpolation
#include <stdio.h>
#include <math.h>
void main() 
{
    int i,j,n;
    float x[100],y[100],c,sum=0,temp;
    printf("How many values will be entered? ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("Enter the values of x[%d] and y[%d]: ",i,i);
        scanf("%f%f",&x[i],&y[i]);
    }
    printf("Enter x at which the functional value has to be find out: ");
    scanf("%f",&c);
    for(i=0;i<n;i++)
    {
        temp=y[i];
        for(j=0;j<n;j++)
        {
            if(i!=j)
            {
                temp*=(c-x[j])/(x[i]-x[j]);
            }
        }
        sum+=temp;
    }
    printf("The functional value at x=%f is %f",c,sum);
}