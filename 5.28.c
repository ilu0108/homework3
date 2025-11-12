#include <stdio.h>

// 小寫字母剪掉32可以換到大寫字母

char changeCase(char c) {
    if (c >= 'a' && c <= 'z')
        return c - 32;
    else if (c >= 'A' && c <= 'Z')
        return c +32;
    else
        return c;
}

int main() {
    char ch;
    
    printf("Enter a letter: ");
    scanf("%c", &ch);

    printf("Changed case: %c\n", changeCase(ch));

    return 0;
}
 
