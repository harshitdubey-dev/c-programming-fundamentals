#include <stdio.h>

size_t my_strlen(const char *str) {
    const char *p = str;
    while (*p != '\0') {
        p++;
    }
    return (size_t)(p - str);
}

void my_strcpy(char *dest, const char *src) {
    while ((*dest++ = *src++) != '\0') {
        ;
    }
}

void my_strrev(char *str) {
    if (*str == '\0') return;
    char *left = str;
    char *right = str + my_strlen(str) - 1;
    while (left < right) {
        char temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
}

int main(void) {
    const char *original = "Systems";
    char copy[64];

    my_strcpy(copy, original);
    printf("Original: %s (length: %zu)\n", original, my_strlen(original));

    my_strrev(copy);
    printf("Reversed: %s\n", copy);
    return 0;
}
