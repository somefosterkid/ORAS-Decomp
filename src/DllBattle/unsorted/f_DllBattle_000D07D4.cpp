#include "types.h"
#include "proto/f_DllBattle_000001B8.h"

void* f_DllBattle_000006F0(void* a0);

// calls f_DllBattle_000006F0 and forwards its return value to f_DllBattle_000001B8
//! DllBattle:0x000D07D4 f_DllBattle_000D07D4
void f_DllBattle_000D07D4(void* a0) {
    f_DllBattle_000001B8(f_DllBattle_000006F0(a0));
}
