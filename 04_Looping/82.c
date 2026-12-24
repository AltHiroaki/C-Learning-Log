//読み込んだ実数値を０までカウントダウン（その１）
#include <stdio.h>
int main(void){
    int no;
    printf("整数を入力してください:");scanf("%d",&no);
    while (no>=0)
    {
        printf("%d ",no);
        no--; printf("\n");
    }
    return 0;
}