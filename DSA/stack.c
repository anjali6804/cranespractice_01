#include<stdio.h>
#include <string.h>
#define N 10
int stack[N];
int top = -1;

void push(char x){
    if(top==N-1){
        
        stack[++top]=x;
        
    }
}
char pop(){ stack [top --];
}

int main()
{ 
    char str[] = "DATA";
    int len = strlen(str);
    for(int i = 0; i<len; i++){ push(str[i]);}
    for(int i=0;i<len;i++){ str[i]=pop();}
    
return 0;
  
}
 
 