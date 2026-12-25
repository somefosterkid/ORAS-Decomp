//! DllBattle:0x0004E7BC sub_DllBattle_0004E7BC
#include "types.h"
#include "proto/sub_DllBattle_000004A0.h"
#include "DllBattle/sub_DllBattle_00000830.h"
extern "C" u32 sub_DllBattle_00001550(u32);
extern "C" void sub_DllBattle_00001558(u32, u32, s32 *);
extern "C" s32 sub_DllBattle_0004E7BC(u32 a)
{
    s32 t = sub_DllBattle_00000830(a);
    if (sub_DllBattle_000004A0(a, 0xA)) {
        return 1;
    }
    switch (t) {
    case 4:
        if ((u16)sub_DllBattle_000004A0(a, 0xB) != 8) {
            return 1;
        }
        return 0;
    case 6:
        return 1;
    case 7: {
        u32 n = sub_DllBattle_00001550(a);
        for (u32 i = 0; i < n; i++) {
            s32 v;
            sub_DllBattle_00001558(a, i, &v);
            if (v < 0) {
                return 0;
            }
        }
        return 1;
    }
    default:
        if (a == 0x122) {
            return 1;
        }
        return 0;
    }
}
