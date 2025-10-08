// Q-5 :  Compare length of two strings.




    #include <stdio.h>
   #include <string.h>
   int main()
  {
    char str1[100], str2[100];
    printf("Enter first string: ");
    scanf("%s", str1);
    printf("Enter second string: ");
    scanf("%s", str2);
    int len1 = strlen(str1), len2 = strlen(str2);
    if(len1>len2) printf("First string is longer.\n");
    else if(len2>len1) printf("Second string is longer.\n");
    else printf("Both strings have equal length.\n");
    return 0;
  }

