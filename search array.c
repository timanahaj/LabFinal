#include<stdio.h>
int main()
{
    int a[100],i,n,pos,val,count=0;
    printf("Enter size:");
    scanf("%d",&n);
    printf("Enter elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Enter value to search:");
    scanf("%d",&val);
    for(i=0;i<n;i++)
    {
        if(a[i]==val)
        {
            printf("Found in %d position\n",i);
            count++;
        }
    }
    if(count==0)
    {
        printf("Not found");
    }
}
