#include <stdio.h>
#include <string.h>

int main() {
    char s[100];
    printf("Enter word: ");
    scanf("%99s", s);

    int l = 0, r = (int)strlen(s) - 1;
    int ok = 1;
    while (l < r) {
        if (s[l] != s[r]) {
            ok = 0;
            break;
        }
        l++;
        r--;
    }

    printf("%s\n", ok ? "Palindrome" : "Not a palindrome");
    return 0;
}
