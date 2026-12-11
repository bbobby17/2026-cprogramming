#include "baseball_game.h"

void check_strike_ball(const int set_num[3],const int play_num[3],int *strike,int *ball) {
    *strike = 0;   // 판정 전 스트라이크 개수 초기화
    *ball = 0;     // 판정 전 볼 개수 초기화

    for (int i=0;i<3;i++) {
        if (set_num[i]==play_num[i]) { // 같은 자리(i)이고 숫자도 같으면 스트라이크
            (*strike)++;
        }
    }

    for (int i=0;i<3;i++) {
        for (int j=0;j<3;j++) {
            if (i!=j && set_num[i]==play_num[j]) { // 다른 자리(i!=j)인데 숫자가 같으면 볼
                (*ball)++;
            }
        }
    }
}