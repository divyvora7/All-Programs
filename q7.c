//    Q-7 :  Compute the sum of elements in a 1D array.




    #include <stdio.h>
    int main() 
  {
    int n, i, sum=0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter elements: ");
    for(i=0;i<n;i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    printf("Sum of elements: %d\n", sum);
    return 0;
  }

