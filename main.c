#include <stdio.h>
#include <windows.h>
#include "baseball_game.h"

int main(void) {
    SetConsoleOutputCP(65001); // 한글 출력 깨짐 방지

    int set_num[3],play_num[3];    // 정답 배열, 추측 입력 배열
    int strike = 0,ball = 0;       // 스트라이크, 볼 개수 저장 변수
    int i;

    for (i = 0;i<3;i++) {  // 정답 숫자 3개 입력
        printf("%d번째 자리 숫자 설정:",i+1);
        scanf("%d",&set_num[i]);
    }

    printf("\n----------숫자 야구 게임 시작!----------\n\n");

    while (strike<3) { // 3스트라이크가 될 때까지 반복
        for (i = 0;i<3;i++) {  // 추측 숫자 3개 입력
            printf("%d번째 자리 숫자 입력: ",i+1);
            scanf("%d",&play_num[i]);
        }

        check_strike_ball(set_num,play_num,&strike,&ball);  // 스트라이크·볼 판정

        if (strike==3) {
            printf("3strike 정답입니다!\n");
            break;  // 정답을 맞추면 반복문 종료
        } else {
            printf("%dstrike, %dball\n다시 입력해 보세요\n\n",strike,ball);
        }
    }

    return 0;
}