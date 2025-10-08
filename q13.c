//   Q-13 : Find the smallest of four numbers.




 #include <stdio.h>
int main() 
{
    int a,b,c,d;
    printf("Enter four numbers: ");
    scanf("%d %d %d %d", &a,&b,&c,&d);
    int smallest=a;
    if(b<smallest) smallest=b;
    if(c<smallest) smallest=c;
    if(d<smallest) smallest=d;
    printf("Smallest number: %d\n", smallest);
    return 0;
}

