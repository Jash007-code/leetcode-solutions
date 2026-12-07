#include <stdio.h>
#include <string.h>

char* longestCommonPrefix(char** strs, int strsSize) {
    if (strsSize == 0) return "";
    for (int i = 0; strs[0][i] != '\0'; i++) {
        for (int j = 1; j < strsSize; j++) {
            if (strs[j][i] == '\0' || strs[j][i] != strs[0][i]) {
                char* prefix = strs[0];
                prefix[i] = '\0';
                return prefix;
            }
        }
    }
    return strs[0];
}

int main(void) {
    char a[] = "flower";
    char b[] = "flow";
    char c[] = "flight";
    char* typical[] = {a, b, c};
    printf("Typical test: %s\n", longestCommonPrefix(typical, 3));

    char d[] = "dog";
    char e[] = "racecar";
    char f[] = "car";
    char* edge[] = {d, e, f};
    printf("No-common-prefix test: %s\n", longestCommonPrefix(edge, 3));
    return 0;
}
