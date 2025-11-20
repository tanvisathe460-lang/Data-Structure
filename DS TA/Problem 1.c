#include<stdio.h>
#define SIZE 5

int stack[SIZE];
int top=-1;
int i;

void push(int value){
if(top == SIZE - 1){
    printf("stack overflow ");
}
    else{
            top++;
         stack[top] = value;
        printf("Top element : %d \n",stack[top]);
    }
}
void pop(){
if (top == -1)
{
    printf("stack in empty");
}
else{
    printf("popped from the stack : %d\n",stack[top]);
    top--;
}
}

void peek(){
    if (top== -1){
        printf("stack is empty");

    }
    else{
        printf("Top element : %d\n ",stack[top]);
    }
}
 void display(){
 if (top==-1)
{
    printf("stack is empty");
}
else{
    printf("stack elements :");
    for (int i = top;i>=0;i--);
    printf("%d",stack[i]);
}
printf("\n");
 }

 int main()
 {

     int choice,value;
     while(1){
        printf("\n----stack menu---\n");
        printf("1.push\n2.pop\n3.peek\n4.display\n5.exit\n");
        printf("Enter your choice :");
        scanf("%d",&choice);

        switch(choice){
    case 1:
        printf("enter value to push :");
        scanf("%d",&value);
        push(value);
        break;

    case 2:
        pop();
        break;

    case 3:
        peek();
        break;

    case 4:
        display();
        break;

    case 5:
        printf("Exiting....");
        break;
        }
     }
 }
