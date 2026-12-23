// Educational reference logic. Adapt inputs and outputs to your board.
#include <stdint.h>
#include <stdbool.h>

typedef enum { STOP, LEFT, RIGHT, FORWARD } Motion;
Motion follow(uint16_t cm, bool left, bool right) {
    if (cm <= 15 || cm > 80) return STOP;
    if (left && right) return FORWARD;
    if (left) return LEFT;
    if (right) return RIGHT;
    return STOP;
}

#ifdef TEST
#include <assert.h>
int main(void) {
    assert(follow(15,1,1)==STOP && follow(35,1,0)==LEFT && follow(35,1,1)==FORWARD && follow(35,0,0)==STOP);
    return 0;
}
#endif