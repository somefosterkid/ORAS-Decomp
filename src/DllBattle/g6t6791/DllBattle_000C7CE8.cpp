//! DllBattle:0x000C7CE8 sub_DllBattle_000C7CE8
#include "types.h"
#include "DllBattle/BattleMsgWork.h"
#include "proto/sub_DllBattle_000004A8.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "proto/sub_DllBattle_00063DCC.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_00071668.h"

extern "C" void sub_DllBattle_000C7CE8(u32 value, void *ptr, s32 value2) {
    if (sub_DllBattle_00071668(4) == value2 && sub_DllBattle_00071668(0x47) == 0) {
        u32 a = (u32)sub_DllBattle_00071668(0x12) & 0xffff;
        if (sub_DllBattle_000004A8(a, 0) != 0) {
            u8 b = (u8)(u32)sub_DllBattle_00071668(3);
            void *self = sub_DllBattle_00058C4C(ptr, b);
            if (!sub_DllBattle_00063DCC(self)) {
                BattleMsgWork *w = (BattleMsgWork *)sub_DllBattle_0006FCC0(ptr, 0xd, value2);
                w->m_hdr.m_hi |= 1;
                w->m_16 = 1;
                w->m_04 = 5;
                w->m_17 = 0xff;
                w->m_18 |= 0x10;
                w->m_18 |= 2;
                w->m_0c = b;
                sub_DllBattle_0006D88C(ptr, w);
            }
        }
    }
}
