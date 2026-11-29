#include<stdio.h>
int main() {
 int i,n,product=1;
 printf("Enter the value of n: ");
 scanf("%d",&n);
 for (i = 1; i<=n;i=i+2) {
  product = product * i; }
    printf("Product of odd numbers: %d",product);
}