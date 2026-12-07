#include <stdio.h>
#include <string.h>

void reverseString(char* s, int sSize) {
    int left = 0;
    int right = sSize - 1;
    while (left < right) {
        char temp = s[left];
        s[left++] = s[right];
        s[right--] = temp;
    }
}

int main(void) {
    char typical[] = {'h', 'e', 'l', 'l', 'o'};
    reverseString(typical, 5);
    printf("Typical test: %.5s\n", typical);

    char edge[] = {'a'};
    reverseString(edge, 1);
    printf("Single-character test: %c\n", edge[0]);
    return 0;
}
