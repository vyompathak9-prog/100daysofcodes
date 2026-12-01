#include <stdio.h>

int main() {
    FILE *fp;

    int x, count = 0;
    int sum = 0;

    fp = fopen("numbers.txt", "r");

    if (fp == NULL) {
        printf("Unable to open file");
        return 1;
    }

    while (fscanf(fp, "%d", &x) == 1) {
        sum += x;
        count++;
    }

    fclose(fp);

    if (count == 0) {
        printf("No numbers found.");
        return 0;
    }

    printf("Sum: %d\n", sum);
    printf("Average: %.2f", (float)sum / count);

    return 0;
}
