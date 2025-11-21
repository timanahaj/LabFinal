
#include<stdio.h>
int main()
{
        int a[100],i,n,sum=0;
    printf("Enter size:");
    scanf("%d",&n);
    printf("Enter elements:");
    for(i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
        sum=sum+a[i];
    }
    printf("%d\n",sum);
    int rev=0;
    int num=sum;
    int rem=0;
    while(num!=0)
    {
        rem=num%10;
rev=rev*10+rem;
num=num/10;


    }
printf("Reverse=%d",rev);
if(sum==rev)
{
    printf("Palindrome");
}
else
      printf("Not Palindrome");

}
