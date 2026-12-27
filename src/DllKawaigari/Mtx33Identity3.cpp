//~ DllKawaigari:0x00021FB8 _ZN5Mtx339Identity3Ev
#include "Mtx33.h"
void Mtx33::Identity3() {
    m[0][0] = m[1][1] = m[2][2] = 0x100000;
    m[0][1] = m[0][2] = m[1][0] = m[1][2] = m[2][0] = m[2][1] = 0;
}
