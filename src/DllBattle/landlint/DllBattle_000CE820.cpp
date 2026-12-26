//! DllBattle:0x000CE820 sub_DllBattle_000CE820
#include "types.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/sub_DllBattle_000504E4.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00075DB4.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"

extern "C" void sub_DllBattle_000CE820(s32 unused, Unk_DllBattle_ObjOwner *owner, u32 value, u32 *out) {
    u32 id = sub_DllBattle_00071668(4) & 0xff;
    u32 value2 = value;  // needed for the match
    if (sub_DllBattle_000504E4(value2, id)) {
        u32 value3 = id;  // needed for the match
        Unk_DllBattle_ObjOwner * objOwner = owner;  // needed for the match
        Unk_DllBattle_PokeParam *mon = sub_DllBattle_00058C4C(objOwner, value3);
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
