//@flags: fpreg
#include "types.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_DllBattle_000BCA48Rec.h"
#include "proto/sub_DllBattle_0007A8BC.h"

//! DllBattle:0x000BCA48 sub_DllBattle_000BCA48
extern "C" void sub_DllBattle_000BCA48(s32 arg0, void *arg1, u8 arg2) {
    if (sub_DllBattle_00071668(3) == arg2) {
        u8 other = sub_DllBattle_00071668(6);
        void *pa0 = sub_DllBattle_00058C4C(arg1, arg2);
        void *pa = pa0;
        void *pb = sub_DllBattle_00058C4C(arg1, other);
        s32 x = sub_DllBattle_0007A8BC(pa, 9);
        u32 sx = sub_DllBattle_0007A8BC(pb, 9) + x;
        s32 avgx = (s32)(sx + (sx >> 0x1F)) >> 1;
        s32 y = sub_DllBattle_0007A8BC(pa, 0xB);
        u32 sy = sub_DllBattle_0007A8BC(pb, 0xB) + y;
        s32 avgy = (s32)(sy + (sy >> 0x1F)) >> 1;
        Unk_DllBattle_000BCA48Rec *e = (Unk_DllBattle_000BCA48Rec *)sub_DllBattle_0006FCC0(arg1, 0x10, arg2);
        e->m_6 = (s16)avgx;
        e->m_e = other;
        e->m_a = (s16)avgy;
        e->m_f = (u8)(e->m_f | 0xA);
        sub_DllBattle_0006D88C(arg1, e);
        Unk_DllBattle_000BCA48Rec *f = (Unk_DllBattle_000BCA48Rec *)sub_DllBattle_0006FCC0(arg1, 0x10, arg2);
        f->m_6 = (s16)avgx;
        f->m_a = (s16)avgy;
        f->m_e = arg2;
        f->m_f = (u8)(f->m_f | 0xA);
        sub_DllBattle_00051210(f->m_10, 2, 0x451);
        sub_DllBattle_000511D8(f->m_10, arg2);
        sub_DllBattle_0006D88C(arg1, f);
    }
}
