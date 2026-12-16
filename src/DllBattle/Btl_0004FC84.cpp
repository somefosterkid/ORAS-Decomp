//@flags: fpreg
//! DllBattle:0x0004FC84 f_DllBattle_0004FC84
#include "types.h"
#include "DllBattle/Unk_DllBattle_Rec27.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_000511D8.h"

extern "C" s32 sub_DllBattle_0004FA68(void* a0, s32 a1);


void f_DllBattle_0004FC84(void* owner, s8 id) {
    if (sub_DllBattle_00071668(3) == (u32)(s32)id) {
        sub_DllBattle_00058C4C(owner, id);
        u8* a = sub_DllBattle_0006FCC0(owner, 0x15, id);
        ((s8*)a)[5] = id;
        ((s8*)a)[4] = 7;
        sub_DllBattle_0006D88C(owner, a);
        void* mon = sub_DllBattle_00058C4C(owner, id);
        Unk_DllBattle_Rec27* r0 = (Unk_DllBattle_Rec27*)sub_DllBattle_0006FCC0(owner, 0x27, id);
        Unk_DllBattle_Rec27* r = r0;
        s32 v = sub_DllBattle_0004FA68(mon, 3);
        r->m_04 = id;
        r->m_05 = 3;
        r->m_06 = v + 1;
        r->m_00 &= ~0x01000000;
        sub_DllBattle_0006D88C(owner, r);
        u8* b = sub_DllBattle_0006FCC0(owner, 3, id);
        sub_DllBattle_00051210(b + 4, 2, 0x205);
        sub_DllBattle_000511D8(b + 4, id);
        sub_DllBattle_0006D88C(owner, b);
    }
}
