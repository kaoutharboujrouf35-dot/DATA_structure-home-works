#include <stdio.h>
#include <ctype.h>

#define MAX 100

char stack[MAX];
int top = -1;

// Stack işlemleri
void push(char c) {
    stack[++top] = c;
}

char pop() {
    return stack[top--];
}

char peek() {
    return stack[top];
}

int isEmpty() {
    return top == -1;
}

// Operatör önceliği
int precedence(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    if (op == '^') return 3;
    return 0;
}

int main() {
    char infix[MAX], postfix[MAX];
    int i, k = 0;

    printf("Infix ifadeyi girin: ");
    scanf("%s", infix);

    for (i = 0; infix[i] != '\0'; i++) {
        char c = infix[i];

        // Operand
        if (isalnum(c)) {
            postfix[k++] = c;
        }

        // Sol parantez
        else if (c == '(') {
            push(c);
        }

        // Sağ parantez
        else if (c == ')') {
            while (!isEmpty() && peek() != '(') {
                postfix[k++] = pop();
            }
            pop(); // '(' çıkar
        }

        // Operatör
        else {
            while (!isEmpty() &&
                   precedence(peek()) >= precedence(c)) {
                postfix[k++] = pop();
            }
            push(c);
        }
    }

    // Stack'te kalan operatörleri postfix'e ekle
    while (!isEmpty()) {
        postfix[k++] = pop();
    }

    postfix[k] = '\0';

    printf("Postfix ifade: %s\n", postfix);

    return 0;
}
