//! DllBattle:0x000CE820 sub_DllBattle_000CE820
#include "types.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/sub_DllBattle_000504E4.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00075DB4.h"
#include "DllBattle/sub_DllBattle_0006B618.h"

extern "C" Unk_DllBattle_PokeParam *sub_DllBattle_00058C4C(void *a0, u32 a1);

extern "C" void sub_DllBattle_000CE820(s32 unused, Unk_DllBattle_ObjOwner *owner, u32 value, u32 *out) {
    u32 id = sub_DllBattle_00071668(4) & 0xff;
    u32 arg2_0 = value;
    if (sub_DllBattle_000504E4(arg2_0, id)) {
        u32 arg1_1 = id;
        Unk_DllBattle_ObjOwner * arg1_0 = owner;
        Unk_DllBattle_PokeParam *mon = sub_DllBattle_00058C4C(arg1_0, arg1_1);
        if (sub_DllBattle_00075DB4(mon, 0xb) != 0) {
            if ((sub_DllBattle_00071668(3) & 0xff) != id) {
                u16 v = (u16)sub_DllBattle_00071668(0x1e);
                if (v < 6 || v == 0xe) {
                    *out = sub_DllBattle_0006B618(0x42, 1);
                }
            }
        }
    }
}
