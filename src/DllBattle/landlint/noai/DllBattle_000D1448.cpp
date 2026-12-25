//@flags: noai
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

#include "DllBattle/Unk_DllBattle_00076784.h"
bool Unk_DllBattle_00076784::f_DllBattle_00076784(u32 id) {
    if (id >= 4) {
        return false;
    }
    for (u32 i = 0; i < 10; i++) {
        if (m_list[i] == id) {
            return true;
        }
    }
    return false;
}

//! DllBattle:0x000D1448 sub_DllBattle_000D1448
extern "C" u8 sub_DllBattle_000D1448(Unk_DllBattle_vtable_000E57E0 *arg0, s32 arg1) {
    u8 temp_r1;
    u8 var_r4;

    var_r4 = arg0->m_815 & 1;
    var_r4 = var_r4 ^ 1;
    if (arg1 != 0) {
        temp_r1 = var_r4 + ((arg1 & 1) * 2);
        if (((Unk_DllBattle_00076784 *)arg0)->f_DllBattle_00076784(temp_r1)) {
            var_r4 = temp_r1;
        }
    }
    return var_r4;
}
