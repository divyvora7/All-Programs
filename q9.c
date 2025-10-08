//    Q-9 : Convert a string to lowercase.




    #include <stdio.h>
    #include <ctype.h>
    int main() 
  {
    char str[100];
    printf("Enter a string: ");
    scanf("%s", str);
    for(int i=0; str[i]; i++) str[i] = tolower(str[i]);
    printf("Lowercase: %s\n", str);
    return 0;
  }

