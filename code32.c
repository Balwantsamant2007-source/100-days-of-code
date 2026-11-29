#include<stdio.h>
int main() {
int reverse=0,remainder,num,original;
printf("Enter an integer: ");
scanf("%d",&num);
original=num;
while (num!=0) {
remainder=num%10;
reverse=reverse*10+remainder;
num=num/10;
    }
if (reverse==original) {
printf("The number is a palindrome.");
}
else { printf("The number is not a palindrome."); }
}