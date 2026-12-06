//string operations

#include <stdio.h>
#include <string.h>
#include <ctype.h>
int countVowels(const char s[]) {
    int count = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        char ch = (char)tolower((unsigned char)s[i]);
        if (ch == 'a' || ch == 'e' || ch == 'i' ||
            ch == 'o' || ch == 'u') count++;
    }
    return count;
}
int main(void) {
    char s1[100], s2[100], combined[205];
    printf("Enter first string: ");
    fgets(s1, sizeof(s1), stdin);
    printf("Enter second string: ");
    fgets(s2, sizeof(s2), stdin);
    s1[strcspn(s1, "\n")] = '\0';
    s2[strcspn(s2, "\n")] = '\0';
    printf("Length of first string = %zu\n", strlen(s1));
    printf("Length of second string = %zu\n", strlen(s2));
    strcpy(combined, s1);
    strcat(combined, " ");
    strcat(combined, s2);
    printf("Concatenated string = %s\n", combined);
    printf("Vowels in first string = %d\n", countVowels(s1));
    printf("Vowels in second string = %d\n", countVowels(s2));
    printf(strcmp(s1, s2) == 0 ? "Strings are equal.\n" :
                                 "Strings are not equal.\n");
    return 0;
}