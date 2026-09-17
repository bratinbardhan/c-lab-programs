#include <ctype.h>
#include <stdio.h>

int prec(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    if (op == '^') return 3;
    return 0;
}

int main() {
    char expr[] = "a+b*(c-d)";
    char st[64];
    int top = -1;

    for (int i = 0; expr[i]; i++) {
        char c = expr[i];
        if (isalnum((unsigned char)c)) putchar(c);
        else if (c == '(') st[++top] = c;
        else if (c == ')') {
            while (top >= 0 && st[top] != '(') putchar(st[top--]);
            if (top >= 0) top--;
        } else {
            while (top >= 0 && prec(st[top]) >= prec(c)) putchar(st[top--]);
            st[++top] = c;
        }
    }
    while (top >= 0) putchar(st[top--]);
    putchar('\n');
    return 0;
}
