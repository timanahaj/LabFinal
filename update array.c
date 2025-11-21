#include<stdio.h>
int main()
{
    int a[100],i,n,pos,val_1,val_2;
    printf("Enter size:");
    scanf("%d",&n);
    printf("Enter elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Enter value and updated value:");
    scanf("%d%d",&val_1,&val_2);
    for(i=0;i<n;i++)
    {
        if(a[i]==val_1)
        {
           pos=i;
        }
    }
    a[pos]=val_2;
    printf("After updating:");
    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }

}
