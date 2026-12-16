//@flags: fpreg
//! DllBattle:0x000508BC f_DllBattle_000508BC
#include "types.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/Unk_00050648.h"

void f_DllBattle_00050DC0(u32 a, u32 b);

bool f_DllBattle_000508BC(void* unused, Unk_00050648* owner, u32 id, u32* out, u32 id2, u32 flag) {
    if (sub_DllBattle_00071668(4) != id) return false;
    if (sub_DllBattle_00071668(0x16) != id2) return false;
    if (sub_DllBattle_00071668(0x47) != 0) return false;
    if (flag == 0 && (s32)sub_DllBattle_00071668(0x39) <= 7) return false;
    if (*out != 0) return false;
    f_DllBattle_00050DC0(0x36, 0x800);
    if (!owner->f_DllBattle_00050648()) {
        *out = 1;
        u8* c = sub_DllBattle_0006FCC0(owner, 0x15, id);
        c[5] = id;
        c[4] = 0x11;
        sub_DllBattle_0006D88C(owner, c);
    }
    return true;
}
