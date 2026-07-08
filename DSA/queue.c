#include <stdio.h>
#define N 5
int queue[N];
int front =-1;
int rear = -1;

void enqueue(int value){
    if ((rear+1)%N == N-1){ printf("queue is full");}
    else{ 
        if(front==-1){front ++;}rear=(rear+1)%N; 
    queue[rear]=value;
    printf("inserted value is : %d\n ",queue[rear]);
}
}

void dequeue(){
    if(front == -1 || front>rear){
        printf("queue is empty");
    }
    else{ printf("deleted element is %d\n",queue[front]);
        
        front=(front+1)%N;
        front++;
    }
}
void display(){
    if(front==-1||front>rear){
        printf("queue is empty\n");
    }
    else{     int i = front;
        while (1){
        
            printf("%d ",queue[i]);
            if(i==rear) break;
            i=(i+1)%N;
        }
        
    }
}

int main() {
    enqueue(10);
    enqueue(20);
    dequeue();
    display();
}