#include <string.h>
#include <ctype.h>

int is_palindrome(char str[])
{
    int left = 0;
    int right = strlen(str) - 1;

    while (left < right)
    {
        while (left < right && !isalnum((unsigned char)str[left]))
        {
            left++;
        }

        while (left < right && !isalnum((unsigned char)str[right]))
        {
            right--;
        }

        if (tolower((unsigned char)str[left]) !=
            tolower((unsigned char)str[right]))
        {
            return 0;
        }

        left++;
        right--;
    }

    return 1;
}
