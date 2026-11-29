#include <stdio.h>

int main(void)
{
    int first, second;

    printf("Enter two integers: ");
    if (scanf("%d %d", &first, &second) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Both values are non-zero: %d\n",
           (first != 0) && (second != 0));

    return 0;
}