#include <stdio.h>
#include <string.h>

void rev(char s[], int i, int j) {
    if(i >= j) return;
    char t = s[i];
    s[i] = s[j];
    s[j] = t;
    rev(s, i+1, j-1);
}

int main() {
    char s[100], r[100];
    scanf("%s", s);
    strcpy(r, s);
    rev(r, 0, strlen(r)-1);
    printf("%s\n", r);
    if(strcmp(s,r)==0) printf("palindrome\n");
    else printf("not\n");
}
