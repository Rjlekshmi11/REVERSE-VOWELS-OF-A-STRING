#include <stdio.h>
#include <string.h>
#include <stdbool.h>

bool isVowel(char c) {
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
           c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U';
}

char* reverseVowels(char* s) {
    int left = 0;
    int right = strlen(s) - 1;

    while (left < right) {

        // move left until vowel
        while (left < right && !isVowel(s[left])) {
            left++;
        }

        // move right until vowel
        while (left < right && !isVowel(s[right])) {
            right--;
        }

        // swap vowels
        if (left < right) {
            char temp = s[left];
            s[left] = s[right];
            s[right] = temp;

            left++;
            right--;
        }
    }

    return s;
}

OUTPUT:
Input
"leetcode"
Output
"leotcede"
Expected
"leotcede"
