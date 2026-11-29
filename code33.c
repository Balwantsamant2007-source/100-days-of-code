#include<stdio.h>
int main() {
int sum=0,remainder,num,original;
printf("Enter an integer: ");
scanf("%d",&num);
original=num;
while (num!=0) {
remainder=num%10;
sum=sum+remainder*remainder*remainder;
num=num/10;
    }
if (sum==original) {
printf("The number is an Armstrong number.");
}
else { printf("The number is not an Armstrong number."); }
}