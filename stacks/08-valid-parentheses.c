#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

bool isValid(char* s) {
    int len = strlen(s);
    char* stack = (char*)malloc(len * sizeof(char));
    int top = -1;

    for (int i = 0; i < len; i++) {
        char c = s[i];
        if (c == '(' || c == '{' || c == '[') {
            stack[++top] = c;
        } else {
            if (top == -1) {
                free(stack);
                return false;
            }
            char open = stack[top--];
            if ((c == ')' && open != '(') ||
                (c == '}' && open != '{') ||
                (c == ']' && open != '[')) {
                free(stack);
                return false;
            }
        }
    }

    bool valid = (top == -1);
    free(stack);
    return valid;
}

int main() {
    // Test Case 1: Typical valid brackets
    printf("Test 1 (Typical - \"()[]{}\"): %s (Expected: true)\n",
           isValid("()[]{}") ? "true" : "false");

    // Test Case 2: Edge case (mismatched / unclosed brackets)
    printf("Test 2 (Edge - \"([)]\"): %s (Expected: false)\n",
           isValid("([)]") ? "true" : "false");

    return 0;
}