//  Q-12 : Count the number of words in a string.




 #include <stdio.h>
#include <string.h>
int main()
 {
    char str[200];
    int count=0;
    printf("Enter a string: ");
    getchar();
    fgets(str, sizeof(str), stdin);
    for(int i=0; str[i]; i++) {
        if(str[i]==' '||str[i]=='\n') count++;
    }
    printf("Number of words: %d\n", count+1);
    return 0;
}

