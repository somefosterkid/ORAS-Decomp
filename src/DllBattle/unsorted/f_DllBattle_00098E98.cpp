#include "types.h"
#include "proto/f_DllBattle_000001B8.h"

void* f_DllBattle_00098EA8(void* a0);

// calls f_DllBattle_00098EA8 and forwards its return value to f_DllBattle_000001B8
//! DllBattle:0x00098E98 f_DllBattle_00098E98
void f_DllBattle_00098E98(void* a0) {
    f_DllBattle_000001B8(f_DllBattle_00098EA8(a0));
}
