#include "baseball_game.h"

void check_strike_ball(const int set_num[3],const int play_num[3],int *strike,int *ball) {
    *strike=0;
    *ball=0;

    for (int i=0;i<3;i++) {
        if (set_num[i]==play_num[i]) {
            (*strike)++;
        }
    }

    for (int i=0;i<3;i++) {
        for (int j=0;j<3;j++) {
            if (i!=j && set_num[i]==play_num[j]) {
                (*ball)++;
            }
        }
    }
}