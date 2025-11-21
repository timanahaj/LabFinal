#include<stdio.h>
int main()
{
    int a[100],i,n,pos,val;
    printf("Enter size:");
    scanf("%d",&n);
    printf("Enter elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Enter position to delete:");
    scanf("%d",&pos);
    for(i=pos;i<n;i++)
    {
        a[i]=a[i+1];
    }
    printf("After deleting:");
    for(i=0;i<n-1;i++)
    {
        printf("%d ",a[i]);
    }
}
