#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100];
    int len;
    int i;
    char temp;

    scanf("%s", str);
    len = strlen(str);

   char *left = str;
char *right = str + strlen(str) - 1;
while (left < right) {
    char temp = *left;
    *left = *right;
    *right = temp;
    left++;
    right--;
}

    printf("%s", str);
    return 0;
}
