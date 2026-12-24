//演習4-2 +-+-+-と入力された数だけ出力せよ
#include <stdio.h>
int main(void){
    int no;
    do{
        printf("個数を入力せよ。:");
        scanf("%d",&no);
        if(no<=0){
            printf("0以下は入力しないで\n");
        }
    }while(no<=0);
    for(int i=0;i<no;i++){
        if(i%2==0){
            printf("+");
        }else{
            printf("-");
        }
    }
    printf("\n");
    return 0;
}