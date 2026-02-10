#include <stdio.h>

#define SIZE 5  

int stack[SIZE]; 
int top = -1;     


void push(int value) 
{
    if (top == SIZE - 1) 
	{ 
        printf("Stack is full. Cannot push %d\n", value);
    } else 
	{
        top++;  
        stack[top] = value; 
        printf("Pushed %d\n", value);
    }
}


void pop() {
    if (top == -1) {  
        printf("Stack is empty. Cannot pop\n");
    } else {
        int value = stack[top]; 
        top--; 
        printf("Popped %d\n", value);
    }
}

int main() {
    push(10);  
    push(20);  
    push(30);  

    pop();  
    pop();  
    pop();  
    pop();  

    return 0;
}
