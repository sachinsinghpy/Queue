#include <stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;

}*front = NULL , *rear = NULL;

void enqueue (int x){
    struct Node *temp ;
    temp = (struct Node*)malloc (sizeof(struct Node));
    if(temp== NULL){
        printf("Queue is Full\n");
    }
    else{
        temp->data = x;
        temp->next = NULL;

        if(front==NULL){
            front = rear = temp;
        }

        else{
            rear->next = temp;
            rear = temp;
        }
    }
}


int dequeue(){
    int x = -1;
    struct Node *t;
    if(front == NULL){
        printf("Queue is Empty\n");

    }

    else{
        x = front->data;
        t = front;
        front = front->next;
        free(t);
    }
    return x;
}

void display(){
    struct Node * p = front;

    while(p){
        printf("%d ",p->data);
        p = p->next;
    }
    printf("\n");
}
int main() {

    enqueue(10);
    enqueue(20);
    enqueue(60);
    enqueue(80);
    enqueue(90);
    display();

    
    return 0;
}