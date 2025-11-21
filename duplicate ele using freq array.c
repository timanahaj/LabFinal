

#include<stdio.h>
int main()
{
    int a[100], i, j, n;

    printf("Enter size:");
    scanf("%d", &n);

    printf("Enter elements:");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int fre[5000]={0};
    for(i=0;i<n;i++)
    {
       int val=a[i];
       fre[val]++;
    }
for(i=0;i<5000;i++)
{
    if(fre[i]>=2)
    {
        printf("%d ",i);
    }
}


    return 0;
}
