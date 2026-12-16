#include "types.h"
#include "proto/f_DllBattle_000001B8.h"

void* f_DllBattle_00055C04(void* a0);

// calls f_DllBattle_00055C04 and forwards its return value to f_DllBattle_000001B8
//! DllBattle:0x0009B004 f_DllBattle_0009B004
void f_DllBattle_0009B004(void* a0) {
    f_DllBattle_000001B8(f_DllBattle_00055C04(a0));
}
