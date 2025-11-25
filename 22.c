#include<stdio.h>
int main(){
    int x,y,z;
    printf("Enter a number");
    scanf("%d",&x);
    y = (x/10) % 10;
    z = x-5*(y%2);
    printf("%d",z);
}