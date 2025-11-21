#include<stdio.h>
#define max 4
int stack[max];
int top=-1;
void push(int value)
{
    if(top==max-1)
    {
        printf("Overflow,cant insert\n");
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
void peek()
{
    if(top==-1)
    {
        printf("Stack is empty,so nothing to peek\n");
    }
    else
    {
        printf("%d is in top\n",stack[top]);
    }
}
int main()
{
    push(1);
        push(2);
    push(3);
        push(4);

    display();
    printf("\n");
    pop();

    display();
        printf("\n");

    peek();

}
