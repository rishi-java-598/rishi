#include <stdio.h>
#include<stdlib.h>


typedef struct Stack
{

    int *arr;
    int size;
    int top;

} Stack;

void initialize(Stack *stack, int size)
{
    stack->size = size;
    stack->arr = (int*)malloc(size * sizeof(int));
    stack->top = -1;
}

void push(Stack *stack, int element)
{
    if (stack->size - stack->top > 1)
    {
        stack->top++;
        stack->arr[stack->top] = element;
    }
    else
    {
        printf("Stack OverFlow\n");
    }
}

void pop(Stack* stack)
{
    if (stack->top >= 0)
    {
        stack->top--;
    }
    else
    {
        printf("Stack UnderFlow\n");
    }
}

int peek(Stack* stack)
{
    if (stack->top >= 0)
        return stack->arr[stack->top];
    else
    {
        printf("Stack is Empty\n"); 
        return -1;
    }
}

int isEmpty(Stack* stack)
{
    if (stack->top == -1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int main()
{

    Stack st;
    initialize(&st,5);

    push(&st,22);
    push(&st,43);
    push(&st,44);
    push(&st,22);
    push(&st,43);
    push(&st,44);

    printf("%d\n",peek(&st));

    pop(&st);

    printf("%d\n",peek(&st));

    pop(&st);

    printf("%d\n",peek(&st));

    pop(&st);

    printf("%d\n",peek(&st));

    if (isEmpty(&st))
    {
        printf("Stack is Empty mere dost \n");
    }
    else
    {
       printf( "Stack is not Empty mere dost " );
    }

    /*
    //creation of stack
    stack<int> s;

    //push operation
    s.push(2);
    s.push(3);

    //pop
    s.pop();

    cout << "Printing top element " << s.top() << endl;

    if(s.empty()){
        cout << "Stack is empty " << endl;
    }
    else{
        cout << "stack is not empty " << endl;
    }

    cout << "size of stack is " << s.size() << endl;

    */

    return 0;
}


// #include <stdio.h>
// #include <stdlib.h>

// // Define the stack structure
// typedef struct {
//     int top;
//     int size;
//     int* arr;
// } Stack;

// // Function to initialize a stack with a given size
// void initializeStack(Stack* stack, int size) {
//     stack->top = -1;
//     stack->size = size;
//     stack->arr = (int*)malloc(size * sizeof(int));
//     if (stack->arr == NULL) {
//         printf("Memory allocation failed\n");
//         exit(1);
//     }
// }

// // Function to check if the stack is empty
// int isEmpty(Stack* stack) {
//     return stack->top == -1;
// }

// // Function to check if the stack is full
// int isFull(Stack* stack) {
//     return stack->top == stack->size - 1;
// }

// // Function to push an element onto the stack
// void push(Stack* stack, int data) {
//     if (isFull(stack)) {
//         printf("Stack overflow\n");
//         return;
//     }
//     stack->arr[++stack->top] = data;
//     printf("%d pushed to stack\n", data);
// }

// // Function to pop an element from the stack
// int pop(Stack* stack) {
//     if (isEmpty(stack)) {
//         printf("Stack underflow\n");
//         return -1;
//     }
//     return stack->arr[stack->top--];
// }

// // Function to peek the top element of the stack
// int peek(Stack* stack) {
//     if (isEmpty(stack)) {
//         printf("Stack is empty\n");
//         return -1;
//     }
//     return stack->arr[stack->top];
// }

// // Function to display the stack elements
// void display(Stack* stack) {
//     if (isEmpty(stack)) {
//         printf("Stack is empty\n");
//         return;
//     }
//     for (int i = stack->top; i >= 0; i--) {
//         printf("%d -> ", stack->arr[i]);
//     }
//     printf("NULL\n");
// }

// // Function to free the allocated memory
// void freeStack(Stack* stack) {
//     free(stack->arr);
// }

// int main() {
//     int size;
//     printf("Enter the size of the stack: ");
//     scanf("%d", &size);

//     Stack stack;
//     initializeStack(&stack, size);

//     push(&stack, 10);
//     push(&stack, 20);
//     push(&stack, 30);

//     printf("Top element is %d\n", peek(&stack));

//     printf("Stack elements are:\n");
//     display(&stack);

//     printf("%d popped from stack\n", pop(&stack));

//     printf("Stack elements after pop are:\n");
//     display(&stack);

//     // Free the allocated memory
//     freeStack(&stack);

//     return 0;
// }
