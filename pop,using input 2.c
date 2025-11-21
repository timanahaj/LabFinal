
#include<stdio.h>
#define max 4
int stack[max];
int top=-1;
void push(int value)
{
    if(top==max-1)
    {
        printf("Overflow,cant insert.\n");
    }
    else
    {
        top++;
        stack[top]=value;
        printf("%d inserted\n",value);
    }
}
void pop()
{
    if(top==-1)
    {
        printf("Underflow,cant pop\n");
    }
    else
        {
            int del=stack[top];
    top--;
    printf("%d popped\n",del);
        }
}
void display()
{
    if(top==-1)
    {
        printf("Stack is empty\n");
    }
    else
    {
        for(int i=top;i>=0;i--)
        {
            printf("%d ",stack[i]);
        }
    }
}
int main()
{
   int i,s,value;
   printf("Enter size:");
   scanf("%d",&s);
   printf("Enter values:");
   for(i=0;i<s;i++)
   {
    scanf("%d",&value);
    push(value);
   }

    display();
    printf("\n");
    pop();
        pop();
    pop();
    pop();
    pop();
    display();


}


