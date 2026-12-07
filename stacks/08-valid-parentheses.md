## Problem: Valid Parentheses (Easy)

**Link:** https://leetcode.com/problems/valid-parentheses/

### Approach

Implemented an array-backed character stack to push opening brackets (`(`, `{`, `[`) as the string is scanned. Whenever a closing bracket appears, popped the top element and verified that it matches the corresponding opening type, ensuring the stack is empty at the end.

### Complexity

- Time: O(n)
- Space: O(n)

### Notes

Checking `top == -1` before popping prevents underflow on inputs starting with a closing bracket (e.g., `"]"`), and verifying `top == -1` at the end catches unclosed opening brackets (e.g., `"((("`).
