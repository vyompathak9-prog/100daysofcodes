#include <stdio.h>

int main() {
    char a[1000], b[1000];
    int freq[256] = {0};

    fgets(a, sizeof(a), stdin);
    fgets(b, sizeof(b), stdin);

    for (int i = 0; a[i] != '\0'; i++) {
        unsigned char ch = a[i];

        if (ch >= 'A' && ch <= 'Z')
            ch += 'a' - 'A';

        if (ch != ' ' && ch != '\n')
            freq[ch]++;
    }

    for (int i = 0; b[i] != '\0'; i++) {
        unsigned char ch = b[i];

        if (ch >= 'A' && ch <= 'Z')
            ch += 'a' - 'A';

        if (ch != ' ' && ch != '\n')
            freq[ch]--;
    }

    for (int i = 0; i < 256; i++) {
        if (freq[i] != 0) {
            printf("Not Anagrams");
            return 0;
        }
    }

    printf("Anagrams");
    return 0;
}
