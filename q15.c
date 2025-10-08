//  Q-15 : Compare two strings.




 #include <stdio.h>
#include <string.h>
int main() 
{
    char str1[100], str2[100];
    printf("Enter first string: ");
    scanf("%s", str1);
    printf("Enter second string: ");
    scanf("%s", str2);
    int cmp = strcmp(str1,str2);
    if(cmp==0) printf("Strings are equal.\n");
    else if(cmp>0) printf("First string is greater.\n");
    else printf("Second string is greater.\n");
    return 0;
}

