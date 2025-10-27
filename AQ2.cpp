#include <iostream>
#include <cstring>
using namespace std;

struct Stack {
    int size;
    int top;
    char* S;
};

void create(Stack* st, int size) {
    st->size = size;
    st->top = -1;
    st->S = new char[st->size];
}

void push(Stack* st, char x) {
    if (st->top == st->size - 1) {
        cout << "Stack Overflow! Cannot push '" << x << "'." << endl;
    } else {
        st->top++;
        st->S[st->top] = x;
        cout << "Pushed '" << x << "' to stack." << endl;
    }
}

char pop(Stack* st) {
    char x = '\0';
    if (st->top == -1) {
        cout << "Stack Underflow! Nothing to pop." << endl;
    } else {
        x = st->S[st->top];
        st->top--;
        cout << "Popped '" << x << "' from stack." << endl;
    }
    return x;
}

void display(Stack st) {
    if (st.top == -1) {
        cout << "Stack is empty." << endl;
        return;
    }
    cout << "Stack contents (top to bottom): ";
    for (int i = st.top; i >= 0; i--) {
        cout << st.S[i];
    }
    cout << endl;
}

int main() {
    Stack st;
    char string[] = "DataStructure";
    int n = strlen(string);

    create(&st, n);

    for (int i = 0; i < n; i++) {
        push(&st, string[i]);
    }

    display(st);

    delete[] st.S;

    return 0;
}
