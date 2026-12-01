#include <stdio.h>
#include <string.h>

int main() {
    char s[2000], t[2000];
    int count[26] = {0};
    int valid = 1;

    scanf("%1999s %1999s", s, t);

    if (strlen(s) != strlen(t)) {
        valid = 0;
    } else {
        for (int i = 0; s[i] != '\0'; i++)
            count[s[i] - 'a']++;

        for (int i = 0; t[i] != '\0'; i++)
            count[t[i] - 'a']--;

        for (int i = 0; i < 26; i++) {
            if (count[i] != 0)
                valid = 0;
        }
    }

    if (valid)
        printf("Anagram");
    else
        printf("Not Anagram");

    return 0;
}
