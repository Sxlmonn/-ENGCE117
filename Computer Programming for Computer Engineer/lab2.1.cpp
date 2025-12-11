#include <stdio.h>
#include <string.h>

// ประกาศฟังก์ชัน
void reverse(char str1[], char str2[]);

int main() {
    char text[50] = "I Love You";
    char out[50];
    reverse(text, out);
    printf("Input: %s\n", text);
    printf("Output: %s\n", out);
    return 0;
}

// นิยามฟังก์ชัน reverse
void reverse(char str1[], char str2[]) {
    int len = strlen(str1);
    int i, j;
    for (i = 0, j = len - 1; j >= 0; i++, j--) {
        str2[i] = str1[j];
    }
    str2[len] = '\0'; // จบสตริงด้วย null terminator
}