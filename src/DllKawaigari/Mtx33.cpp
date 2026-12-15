#include "Mtx33.h"

//! DllKawaigari:0x0001FCB0 _ZN5Mtx338IdentityEv
void Mtx33::Identity() {
    m[0][0] = 0x100000;
    m[0][1] = 0;
    m[0][2] = 0;
    m[1][0] = 0;
    m[1][1] = 0x100000;
    m[1][2] = 0;
    m[2][0] = 0;
    m[2][1] = 0;
    m[2][2] = 0x100000;
}

// differs: the game stores in another order (no stm merge)
//! DllKawaigari:0x00020A2C _ZN5Mtx339Identity2Ev
void Mtx33::Identity2() {
    m[2][2] = 0x100000;
    m[2][1] = 0;
    m[2][0] = 0;
    m[1][2] = 0;
    m[1][1] = 0x100000;
    m[1][0] = 0;
    m[0][2] = 0;
    m[0][1] = 0;
    m[0][0] = 0x100000;
}

//! DllKawaigari:0x00021FB8 _ZN5Mtx339Identity3Ev
void Mtx33::Identity3() {
    m[2][2] = 0x100000;
    m[2][1] = 0;
    m[2][0] = 0;
    m[1][2] = 0;
    m[1][1] = 0x100000;
    m[1][0] = 0;
    m[0][2] = 0;
    m[0][1] = 0;
    m[0][0] = 0x100000;
}
