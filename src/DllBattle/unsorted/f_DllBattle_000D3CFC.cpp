#include "types.h"

// Static initializer for .bss 4-float color/vector
#include "Unk_BssVec4f.h"

extern Unk_BssVec4f data_DllBattle_00011C24;

//! DllBattle:0x000D3CFC f_DllBattle_000D3CFC
void f_DllBattle_000D3CFC() {
    data_DllBattle_00011C24.Set(0.7f, 0.7f, 1.0f, 1.0f);
}
