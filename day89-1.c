#include <stdio.h>

enum Result {
    PASS = 1,
    FAIL = 0,
    ABSENT = -1
};

int main() {
    enum Result r1 = PASS;
    enum Result r2 = FAIL;
    enum Result r3 = ABSENT;

    printf("PASS = %d\n", r1);
    printf("FAIL = %d\n", r2);
    printf("ABSENT = %d\n", r3);

    return 0;
}
