//@flags: fpreg
//! DllBattle:0x000C4B04 sub_DllBattle_000C4B04
#include "types.h"
#include "DllBattle/sub_DllBattle_0004F7F8.h"
#include "DllBattle/sub_DllBattle_0004FEFC.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_000B61D0.h"
#include "DllBattle/sub_DllBattle_000C0E28.h"
#include "proto/sub_DllBattle_00050754.h"
static __forceinline bool FindType(Unk_main_vtable_005DF560 *self, u8 who, bool flag) {
    s32 mon = sub_DllBattle_0004FEFC(who);
    for (u32 i = 0; i < 0x11; i++) {
        u8 c = i;
        if (sub_DllBattle_000B61D0(self, mon, c) != 0 && sub_DllBattle_0004F7F8(c) != 0 && (flag || c != 0x10)) {
            return true;
        }
    }
    return false;
}
extern "C" void sub_DllBattle_000C4B04(s32 unused0, void *arg1, s32 arg2) {
    if (sub_DllBattle_00071668(3) != arg2) {
        return;
    }
    u8 who = sub_DllBattle_00071668(6);
    Unk_DllBattle_PokeParam *obj = sub_DllBattle_00058C4C(arg1, who);
    bool found = FindType((Unk_main_vtable_005DF560 *)arg1, who, true);
    if (sub_DllBattle_00050754(obj, 7) | found) {
        sub_DllBattle_000C0E28((Unk_main_vtable_005DF560 *)arg1, arg2, obj, 0x208);
    }
}
