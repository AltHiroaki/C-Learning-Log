//問題: 数値が偶数か奇数かを判定する関数
#include <stdio.h>
// 偶数なら0、奇数なら1を返す
int super(int x1){
    switch (x1%2)
    {
    case 0:
        return 0;
    default:
        return 1;
    }
}
int main(void){
    int a;
    printf("1つの整数を入力して見せよ。");
    printf("整数a:");scanf("%d",&a);
    if(super(a)==0){
        printf("この数は偶数です！");
    }else{
        printf("コノカズハキスウデス");
    }
    return 0;
}