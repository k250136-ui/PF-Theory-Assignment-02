#include<stdio.h>

           // Function to push the stack
void push(int stack[], int *top, int size) 
{
    int value;
    if (*top == size-1) 
    {
        printf("Stack Overflow! Cannot push.\n");
    } else {
        printf("Enter value to PUSH: ");
        scanf("%d", &value);
        (*top)++;
        stack[*top] = value;
        printf("%d pushed to stack.\n", value);
    }
}
     // Function to remove the top element
void pop(int stack[], int *top) 
{
    if (*top == -1) 
    {
        printf("Stack Underflow! Cannot pop.\n");
    } else {
        printf("Popped element: %d\n", stack[*top]);
        (*top)--;
    }
}
      // function see the top element 
void peek(int stack[],int top) 
{
    if(top == -1)
    {
        printf("Stack is empty !");
    }else{
        printf("Top element is: %d", stack[top]);
    }
}
      // function to display the stack
void display(int stack[], int top) 
{
    if(top == -1)
    {
        printf("Stack is empty !!");
    }else{
        for (int i=top; i; i--)
        {
            printf("%d  ", stack[i]);
        }
    }
}

int main(){
    int size=5;
    int stack[size],choice,top=-1;
    printf("\n-----Enter elements in the stack-------\n");
    do
    {
        printf("\n----- STACK MENU -----\n");
        printf("1. PUSH  2. POP  3. PEEK  4. DISPLAY  5. EXIT\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1:
                push(stack, &top, size);
                break;
            case 2:
                pop(stack, &top);
                break;
            case 3:
            {
                peek(stack, top);
                break;
            }
            case 4:
            {
                display(stack, top);
                break;
            }
            case 5:
            {
                printf("Exiting Progran!!!!");
                return 0;
            }
        }
    }while(1);
    return 0;
}