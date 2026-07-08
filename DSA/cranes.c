#include<stdio.h>
#define N 5
int stack[N];
int top = -1;

void push(int value){
    if(top==N-1){
        printf("stack is full \n");
    }
    else{
        top++;
        stack[top]=value;
        printf("inserted value is : %d \n", stack[top]);
    }
}
void pop(){
    if(top== -1){
        printf("stack is empty");
    }
    else{
        printf("popped element is : %d \n",stack[top]);
        top--;
    }
}
void display(){
    for ( int i =top; i>=0 ; i--){
        printf("%d",stack[i]);
    }
}
int main()
{ 
    int n,a,b,c; 
    switch( n) {
    case 1: {printf("push your element: ");
        scanf("%d",&a);
        push(a);
        break;}
    case 2: {
        pop(a);
    }    
    default: {
        printf("invalid choice");
    }
}

return 0;
  
}
 
 