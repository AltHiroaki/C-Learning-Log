#include <stdio.h>
int gcd(int x,int y){
    if(y==0){
        return x<0 ? -x : x;
    }else{
        return gcd(y,x%y);
    }
}
int main(){
    int a;
    int b;
    printf("最大公約数を出したいよね");
    printf("整数a:");scanf("%d",&a);    printf("整数b:");scanf("%d",&b);
    printf("最大公約数は%dです！",gcd(a,b));
}