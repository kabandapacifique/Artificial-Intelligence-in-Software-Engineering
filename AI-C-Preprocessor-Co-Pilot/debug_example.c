#include "debug_log.h"

int main(void)
{
    int score = 95;

    DEBUG_LOG("Program started successfully");
    DEBUG_LOG("Student score: %d", score);

    return 0;
}
