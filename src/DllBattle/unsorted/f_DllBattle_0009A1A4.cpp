#include "types.h"
#include "proto/f_DllBattle_000001B8.h"

void* f_DllBattle_00056068(void* a0);

// calls f_DllBattle_00056068 and forwards its return value to f_DllBattle_000001B8
//! DllBattle:0x0009A1A4 f_DllBattle_0009A1A4
void f_DllBattle_0009A1A4(void* a0) {
    f_DllBattle_000001B8(f_DllBattle_00056068(a0));
}
