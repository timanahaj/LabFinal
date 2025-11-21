
#include<stdio.h>
int main()
{
        int a[100],i,n;
    printf("Enter size:");
    scanf("%d",&n);
    printf("Enter elements:");
    for(i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
    }
    int min=a[0],max=a[0];
    for(i=0;i<n;i++)
    {
        if(a[i]>max)
        {
            max=a[i];
        }
               if(a[i]<min)
        {
            min=a[i];
        }

    }
    printf("%d %d",max,min);
}
