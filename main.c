#include <stdio.h>
#include <windows.h>

int main(void) {
    SetConsoleOutputCP(65001);
    int set_num[3], play_num[3], strike=0, ball=0;
    int i, j;

    for (i=0;i<3;i++) {
        printf("%d번째 자리 숫자 설정:",i+1);
        scanf("%d",&set_num[i]);
    }
    printf("\n----------숫자 야구 게임 시작!----------\n\n");
    while (strike<3) {
        strike=0;
        ball=0;
        for (i=0;i<3;i++) {
            printf("%d번째 자리 숫자 입력: ",i+1);
            scanf("%d",&play_num[i]);
        }

        for (i=0;i<3;i++) {
            if (set_num[i]==play_num[i]) {
                strike++;
            }
        }

        for (i=0;i<3;i++) {
            for (j=0;j<3;j++) {
                if (i!=j && set_num[i]==play_num[j]) {
                    ball++;
                }
            }
        }
        if (strike == 3) {
            printf("3strike 정답입니다!\n");
            break;
        } else {
            printf("%dstrike, %dball\n다시 입력해 보세요\n\n",strike,ball);
        }
    }

    return 0;
}