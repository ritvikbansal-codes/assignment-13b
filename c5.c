#include <stdio.h>

int myLength(char *s) {
    int n = 0; while (*s++) n++; return n;
}
void myCopy(char *d, char *s) {
    while ((*d++ = *s++) != '\0');
}
int myCompare(char *a, char *b) {
    while (*a && *b && *a == *b) { a++; b++; }
    return (unsigned char)*a - (unsigned char)*b;
}

int main() {
    char s1[100], s2[100], copy[100];
    int (*len)(char *) = myLength;
    void (*cpy)(char *, char *) = myCopy;
    int (*cmp)(char *, char *) = myCompare;

    printf("Enter first string: "); scanf("%99s", s1);
    printf("Enter second string: "); scanf("%99s", s2);
    printf("Length of first string = %d\n", len(s1));
    cpy(copy, s1);
    printf("Copied string = %s\n", copy);
    if (cmp(s1, s2) == 0) printf("Strings are equal.\n");
    else printf("Strings are not equal.\n");
    return 0;
}

