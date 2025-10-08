// Q-10 : Convert all vowels in a string to uppercase.




    #include <stdio.h>
    #include <ctype.h>
    int main() 
  {
    char str[100];
    printf("Enter a string: ");
    scanf("%s", str);
    for(int i=0; str[i]; i++) {
        if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u') str[i]=toupper(str[i]);
    }
    printf("Modified string: %s\n", str);
    return 0;
  }

