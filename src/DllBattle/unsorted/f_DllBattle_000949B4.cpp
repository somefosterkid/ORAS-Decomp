#include "types.h"
#include "proto/f_DllBattle_000001B8.h"

void* f_DllBattle_00057B54(void* a0);

// calls f_DllBattle_00057B54 and forwards its return value to f_DllBattle_000001B8
//! DllBattle:0x000949B4 f_DllBattle_000949B4
void f_DllBattle_000949B4(void* a0) {
    f_DllBattle_000001B8(f_DllBattle_00057B54(a0));
}
