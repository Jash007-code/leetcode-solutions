#include <stdio.h>
#include <stdbool.h>

bool isValid(char* s) {
    char stack[10000];
    int top = -1;
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == '(' || s[i] == '{' || s[i] == '[') stack[++top] = s[i];
        else {
            if (top < 0) return false;
            char opening = stack[top--];
            if ((s[i] == ')' && opening != '(') ||
                (s[i] == '}' && opening != '{') ||
                (s[i] == ']' && opening != '[')) return false;
        }
    }
    return top == -1;
}

int main(void) {
    printf("Typical test: %s\n", isValid("()[]{}") ? "true" : "false");
    printf("Mismatched test: %s\n", isValid("([)]") ? "true" : "false");
    return 0;
}
