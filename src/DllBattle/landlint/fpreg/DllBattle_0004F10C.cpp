//@flags: fpreg
//! DllBattle:0x0004F10C sub_DllBattle_0004F10C
#include "types.h"
#include "DllBattle/sub_DllBattle_0004FEFC.h"
#include "DllBattle/sub_DllBattle_000B61D0.h"
#include "DllBattle/sub_DllBattle_0004F7F8.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "proto/sub_DllBattle_00050754.h"
#include "DllBattle/sub_DllBattle_000C0E28.h"

static __forceinline u32 Find(Unk_main_vtable_005DF560 *self, bool flag, u8 id2) {
    s32 list = sub_DllBattle_0004FEFC(id2);
    for (u32 i = 0; i < 0x11; i++) {
        u8 id = i;
        if (sub_DllBattle_000B61D0(self, list, id) != 0 && sub_DllBattle_0004F7F8(id) != 0 && (flag || id != 0x10)) {
            return 1;
        }
    }
    return 0;
}
extern "C" u32 sub_DllBattle_0004F10C(Unk_main_vtable_005DF560 *arg0, u32 arg1, s32 arg2) {
    Unk_DllBattle_PokeParam *temp_fp;
    u32 found;
    u8 temp_r0;
    u32 r = sub_DllBattle_00071668(3);
    if (r == arg1) {
        temp_r0 = sub_DllBattle_00071668(4);
        temp_fp = sub_DllBattle_00058C4C(arg0, temp_r0);
        found = Find(arg0, true, temp_r0);
        r = sub_DllBattle_00050754(temp_fp, 7) | found;
        if (r != 0) {
            return sub_DllBattle_000C0E28(arg0, arg1, temp_fp, arg2);
        }
    }
    return r;
}
