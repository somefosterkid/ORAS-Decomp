//! 0x00460AF8 sub_main_00460AF8
#include "types.h"
#include "Unk_SaveLog1C2B8.h"
extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_0010FC54(s32 *, int);
extern "C" s32 sub_main_001399F0(s32 *);
extern "C" Unk_SaveLogRoot *sub_main_0014E380(void);
extern "C" s32 sub_main_00164710(s32 *);
extern "C" s32 sub_main_0017727C(Unk_SaveLogHolder *, s32 *);

extern "C" u32 sub_main_00460AF8(u8 *arg0) {
    s32 sp0[4];
    s32 sp10[2];
    Unk_SaveLogHolder *holder = sub_main_0014E380()->m_1C;
    u32 base = holder->m_00->m_129A0.Get08();
    sub_main_001399F0(sp10);
    sub_main_0017727C(holder, sp10);
    u32 add = holder->m_00->m_01044.Get04();
    sub_00126174(sp0);
    sub_main_0010FC54(sp0, add + (u16)base);
    u32 r = sub_main_00164710(sp0);
    u32 n = r - (r / 33) * 33 + 1;
    *(s16 *)(arg0 + 0x51DA) = n;
    sub_00126174(sp0);
    sub_00126174(sp10);
    return n;
}
