#include <stdio.h>
#include <string.h>

int main() {
    char a[1000], b[1000], doubled[2000];

    scanf("%999s %999s", a, b);

    int n = strlen(a);

    if (n != (int)strlen(b)) {
        printf("False");
        return 0;
    }

    strcpy(doubled, a);
    strcat(doubled, a);

    printf("%s", strstr(doubled, b) != NULL ? "True" : "False");
    return 0;
}
