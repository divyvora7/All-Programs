//   Q-11 : Print first N multiples of a number.




    #include <stdio.h>
    int main()
  {
    int n, x;
    printf("Enter number: ");
    scanf("%d", &x);
    printf("Enter N: ");
    scanf("%d", &n);
    for(int i=1;i<=n;i++) printf("%d ", x*i);
    printf("\n");
    return 0;
  }

