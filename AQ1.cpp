#include <iostream>
using namespace std;

// Define the Stack structure
struct Stack {
    int size;
    int top;
    int *S; // Pointer for dynamic array
};

// Function to create a stack
void create(Stack *st) {
    cout << "Enter size: ";
    cin >> st->size;
    st->top = -1;
    st->S = new int[st->size]; // Allocate memory for array
}

// Function to display stack elements
void display(Stack st) {
    for (int i = st.top; i >= 0; i--) {
        cout << st.S[i] << endl;
    }
}

// Function to push an element onto the stack
void push(Stack *st, int x) {
    if (st->top == st->size - 1) {
        cout << "Stack Overflow." << endl;
    } else {
        st->top++;
        st->S[st->top] = x;
    }
}

// Function to pop an element from the stack
int pop(Stack *st) {
    int x = -1;
    if (st->top == -1) {
        cout << "Stack Underflow." << endl;
    } else {
        x = st->S[st->top];
        st->top--;
    }
    return x;
}

// Function to peek at an element at a given position
int peek(Stack st, int pos) {
    int x = -1;
    if (st.top - pos + 1 < 0) {
        cout << "Invalid position." << endl;
    } else {
        x = st.S[st.top - pos + 1];
    }
    return x;
}

// Function to check if stack is empty
int isEmpty(Stack st) {
    return st.top == -1;
}

// Function to check if stack is full
int isFull(Stack st) {
    return st.top == st.size - 1;
}

int main() {
    Stack st; // Create a stack object
    create(&st); // Initialize the stack
    push(&st, 10); // Push elements
    push(&st, 20);
    push(&st, 30);
    push(&st, 40);
    push(&st, 50);
    pop(&st); // Pop one element
    display(st); // Display stack
    cout << peek(st, 3) << endl; // Peek at position 3

    delete[] st.S; // Free allocated memory
    return 0;
}