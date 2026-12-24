#include <stdio.h>
int sum(int n){
    if(n==0){
        return 0;
    }else{
        return n+sum(n-1);
    }
}
int main(){
    int n;
    printf("1からnまでの合計を表示しちゃうよ！");
    printf("n:");scanf("%d",&n);
    if(n<0){
        printf("0以上の整数を入力してください");
        return 0;
    }
    printf("合計:%d",sum(n));
}