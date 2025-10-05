#include "stdio.h"
#include "stdlib.h"
#include "string.h"

/*
Given a string s, find the length of the longest without duplicate characters.
*/
int lengthOfLongestSubstring(char *s)
{
    int max = 0;
    int start = 0;
    int len = strlen(s);

    for (int i = 0; i < len; i++) {
        for (int j = start; j < i; j++) {
            if (s[j] == s[i]) {
                start = j + 1;
                break;
            }
        }
        if (i - start + 1 > max)
            max = i - start + 1;
    }
    return max;
}

int main()
{

    char input[] = "pwwkew";
    int result = lengthOfLongestSubstring(input);
    printf("%d", result);

    return 0;
}