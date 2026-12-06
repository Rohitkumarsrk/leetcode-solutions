#include <stdio.h>

void reverseString(char* s, int sSize) {
    int left = 0, right = sSize - 1;
    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }
}

int main() {
    // Test Case 1: Typical case
    char s1[] = {'h', 'e', 'l', 'l', 'o', '\0'};
    reverseString(s1, 5);
    printf("Test 1 (Typical): %s (Expected: olleh)\n", s1);

    // Test Case 2: Edge case (single character)
    char s2[] = {'A', '\0'};
    reverseString(s2, 1);
    printf("Test 2 (Edge - Single char): %s (Expected: A)\n", s2);

    return 0;
}