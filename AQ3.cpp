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

bool isMatchingPair(char opening, char closing) {
    return (opening == '(' && closing == ')') ||
           (opening == '{' && closing == '}') ||
           (opening == '[' && closing == ']');
}

int main() {
    Stack st;
    char arr[] = "(({}[]]))";
    int n = strlen(arr);
    create(&st, n);
    for (int i = 0; i < n; i++) {
        if (arr[i] == '(' || arr[i] == '{' || arr[i] == '[') {
            push(&st, arr[i]);
        } else if (arr[i] == ')' || arr[i] == '}' || arr[i] == ']') {
            if (isEmpty(st)) {
                cout << "Parenthesis is unmatched" << endl;
                delete[] st.S;
                return 0;
            }
            if (!isMatchingPair(st.S[st.top], arr[i])) {
                cout << "Parenthesis is unmatched" << endl;
                delete[] st.S;
                return 0;
            }
            pop(&st);
        }
    }

    if (isEmpty(st)) {
        cout << "Parenthesis is matched" << endl;
    } else {
        cout << "Parenthesis is unmatched" << endl;
    }

    delete[] st.S;
    return 0;
}
