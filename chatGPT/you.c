#include <stdio.h>
int subaru(int x,int y){
    int sum;
    sum=x+y;
    return sum;
}
int main(void){
    int a,b;
    printf("整数a:");scanf("%d",&a); 
    printf("整数b:");scanf("%d",&b);
    printf("a+bは%dです",subaru(a,b));
}