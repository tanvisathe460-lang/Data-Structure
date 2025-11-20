#include<stdio.h>
#define SIZE 5

int queue[SIZE];
int front = -1, rear = -1;

void enqueue(int value){
if (rear == SIZE -1){
printf("Queue overflow");
}
else{
    if(front == -1);
   front =0;
   rear ++;
   queue[rear] = value;
   printf("%d inserted into queue .\n",value);
}
}
 void dequeue (){
 if (front == -1 || front > rear){
    printf("Queue underflow");

 }
 else{
    printf("%d deleted from the queue\n",queue[front]);
    front ++;

 }
 }

 void display()
{

    if (front == -1 || front > rear){
        printf("Queue is empty.\n");

    }
    else{
        printf("\nQueue elements :");
        for(int i = front;i<=rear;i++)
        {
           printf("%d",queue[i]);

        }
        printf("\n");
    }
}

int main(){
    int choice,value;

    while(1){
        printf("\n ----Queue Menu----\n");
        printf("\n1.Enqueue\n2.Dequeue\n3.Display \n4.Exit\n");
        printf("Enter Your choice : ");
        scanf("%d",&choice);

        switch (choice) {

    case 1:
        printf("Enter the value to insert .");
        scanf("%d",&value);
        enqueue(value);
        break;
    case 2:
        dequeue();
        break;
    case 3:
        display();
        break;
    case 4:
        printf("Exiting....");
        break;

    }
    }
}
