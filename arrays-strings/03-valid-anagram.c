#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool isAnagram(char* s, char* t) {
    int lenS = strlen(s);
    int lenT = strlen(t);
    if (lenS != lenT) return false;

    int count[26] = {0};
    for (int i = 0; i < lenS; i++) {
        count[s[i] - 'a']++;
        count[t[i] - 'a']--;
    }

    for (int i = 0; i < 26; i++) {
        if (count[i] != 0) return false;
    }
    return true;
}

int main() {
    // Test Case 1: Typical valid anagram
    printf("Test 1 (Typical - anagram/nagaram): %s (Expected: true)\n",
           isAnagram("anagram", "nagaram") ? "true" : "false");

    // Test Case 2: Edge case (different lengths)
    printf("Test 2 (Edge - rat/car): %s (Expected: false)\n",
           isAnagram("rat", "car") ? "true" : "false");

    return 0;
}
