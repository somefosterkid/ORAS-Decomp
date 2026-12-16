#include "types.h"

// Static initializer for .bss 4-float color/vector
#include "Unk_BssVec4f.h"

extern Unk_BssVec4f data_DllBattle_00011E54;

//! DllBattle:0x000D3CD0 f_DllBattle_000D3CD0
void f_DllBattle_000D3CD0() {
    data_DllBattle_00011E54.Set(0.7f, 0.7f, 1.0f, 1.0f);
}
