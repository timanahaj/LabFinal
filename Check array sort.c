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
    int asc=1,desc=1;
    for(i=0; i<n-1; i++)
    {
        if(a[i]>a[i+1])
        {
            asc=0;
        }
        if(a[i]<a[i+1])
        {
            desc=0;
        }
    }
    if(asc&&desc)
    {
        printf("All elements equal");
    }
    else if(asc)
    {
        printf("Ascending");
    }
       else if(desc)
    {
        printf("Descending");
    }
    else
    {
        printf("Random");
    }


}

