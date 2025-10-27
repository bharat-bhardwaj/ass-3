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
        cout << "Stack Overflow." << endl;
    } else {
        st->top++;
        st->S[st->top] = x;
    }
}

bool isEmpty(Stack st) {
    return st.top == -1;
}

char pop(Stack* st) {
    char x = '\0';
    if (st->top == -1) {
        cout << "Stack Underflow." << endl;
        return x;
    } else {
        x = st->S[st->top];
        st->top--;
        return x;
    }
}

void display(Stack st) {
    for (int i = st.top; i >= 0; i--) {
        cout << st.S[i];
    }
    cout << endl;
}

int isOperand(char x) {
    if (x == '+' || x == '-' || x == '*' || x == '/') {
        return 0;
    } else {
        return 1;
    }
}

int precedence(char x) {
    if (x == '+' || x == '-') {
        return 1;
    }
    if (x == '*' || x == '/') {
        return 2;
    }
    return 0;
}

int main() {
    Stack st;
    create(&st, 100);
    char infix[] = "3+7*5+4-5/2";
    char postfix[100] = {0};
    int i = 0, j = 0;

    while (infix[i] != '\0') {
        if (isOperand(infix[i])) {
            postfix[j++] = infix[i++];
        } else {
            while (!isEmpty(st) && precedence(st.S[st.top]) >= precedence(infix[i])) {
                postfix[j++] = pop(&st);
            }
            push(&st, infix[i++]);
        }
    }

    while (!isEmpty(st)) {
        postfix[j++] = pop(&st);
    }
    postfix[j] = '\0';

    i = 0;
    int x1, x2, r = 0;
    for (i = 0; postfix[i] != '\0'; i++) {
        if (isOperand(postfix[i])) {
            push(&st, postfix[i] - '0');
        } else {
            x2 = pop(&st);
            x1 = pop(&st);
            switch (postfix[i]) {
                case '+': r = x1 + x2; break;
                case '-': r = x1 - x2; break;
                case '*': r = x1 * x2; break;
                case '/': r = x1 / x2; break;
            }
            push(&st, r);
        }
    }

    cout << (int)st.S[st.top] << endl;

    delete[] st.S;
    return 0;
}