// C program Gauss Elimination
#include <stdio.h>
#include<math.h>
void main()
{
    int i,j,k,n;
    float a[20][20],x[20],fact,sum;
    printf("Enter the no. of unknown variables: ");
    scanf("%d",&n);
    printf("Enter the coefficient as augmented matrix rowwise: \n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<=n;j++)
            scanf("%f",&a[i][j]);
    }
    printf("\n Augmented matrix: \n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<=n;j++)
            printf("%f\t",a[i][j]);
        printf("\n");
    }
    for(k=0;k<n-1;k++)
    {
        for(i=k+1;i<n;i++)
        {
            fact=a[i][k]/a[k][k];
            for(j=k;j<=n;j++)
                a[i][j]-=fact*a[k][j];
        }
    }
    printf("\n Augmented upper triangular matrix: \n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<=n;j++)
            printf("%f\t",a[i][j]);
        printf("\n");
    }
    printf("\n The solution is: \n");
    for(i=n-1;i>=0;i--)
    {
        sum=0;
        x[i]=0;
        for(j=i;j<n;j++)
            sum+=a[i][j]*x[j];
        x[i]=(a[i][n]-sum)/a[i][i];
       
    }
    for(i=0;i<n;i++)
        printf("x[%d] = %f\n",i,x[i]);
}