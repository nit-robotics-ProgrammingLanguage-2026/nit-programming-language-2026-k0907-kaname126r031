#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(const char str[]) {
    int left = 0;
    int right = strlen(str) - 1;

    while (left < right) {
        while (left < right && !isalnum(str[left])) {
            left++;
        }

        while (left < right && !isalnum(str[right])) {
            right--;
        }

        if (tolower(str[left]) != tolower(str[right])) {
            return 0;   // 回文ではない
        }

        left++;
        right--;
    }

    return 1;   // 回文
}

int main(void) {
    char s[101];

    fgets(s, sizeof(s), stdin);

    if (is_palindrome(s)) {
        printf("OK\n");
    } else {
        printf("NG\n");
    }

    return 0;
}