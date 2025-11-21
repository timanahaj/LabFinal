#include<stdio.h>
int main()
{
    int a[100],i,n,pos,val;
printf("Enter size of array:");
scanf("%d",&n);
printf("Enter elements:");
for(i=0;i<n;i++)
{
    scanf("%d",&a[i]);
}
printf("Enter position and value to insert:");
scanf("%d%d",&pos,&val);
for(i=n;i>pos;i--)
{
    a[i]=a[i-1];
}
a[pos]=val;
printf("After inserting:");
for(i=0;i<n+1;i++)
{
    printf("%d ",a[i]);
}
}
