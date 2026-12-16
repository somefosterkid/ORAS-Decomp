#include "types.h"
#include "proto/f_DllBattle_000001B8.h"

void* f_DllBattle_00053D38(void* a0);

// calls f_DllBattle_00053D38 and forwards its return value to f_DllBattle_000001B8
//! DllBattle:0x0009F640 f_DllBattle_0009F640
void f_DllBattle_0009F640(void* a0) {
    f_DllBattle_000001B8(f_DllBattle_00053D38(a0));
}
