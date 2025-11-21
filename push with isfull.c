
#include<stdio.h>
#define max 4
int stack[max];
int top=-1;

int isfull()
{
  return top==max-1;
}

void push(int value)
{
    if(isfull())
    {
        printf("\nOverflow,cant insert %d\n",value);
    }
    else
    {
        top++;
        stack[top]=value;
        printf("%d inserted\n",value);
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
        for(int i=top; i>=0; i--)
        {
            printf("%d ",stack[i]);
        }


    }
}
int main()
{
    push(1);
    push(2);
    push(3);
    push(4);
    display();

    push(5);

}
