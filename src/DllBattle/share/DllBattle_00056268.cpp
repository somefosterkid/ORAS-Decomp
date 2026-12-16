//! DllBattle:0x00056268 sub_DllBattle_00056268
#include "types.h"
#include "DllBattle/Unk_DllBattle_Seq54394.h"
extern "C" s32 sub_DllBattle_000015F0(s32 a, s32 b, s32 c);
extern "C" s32 sub_DllBattle_00001600(s32 a, s32 b, s32 c);
extern "C" s32 sub_DllBattle_000016B0(u8 *a, s32 b, s32 c, s32 d);
extern "C" s32 sub_DllBattle_000016E0(u8 *a, s32 b, s32 c);
extern "C" s32 sub_DllBattle_000016E8(u8 *a, s32 b, s32 c, s32 d, s32 e);
extern "C" f32 sub_DllBattle_000016F0(u8 *a, s32 b, s32 c);
extern "C" s32 sub_DllBattle_000016F8(u8 *a, s32 b, s32 c, u32 d);
extern "C" s32 sub_DllBattle_00001700(u8 *a, s32 b, s32 c, s32 d);
extern "C" void sub_DllBattle_000564BC(Unk_DllBattle_Seq54394 *p, s32 flag);
extern "C" void sub_DllBattle_000565E4(Unk_DllBattle_Seq54394 *p, s32 b, s32 c);
extern "C" void sub_DllBattle_00056648(Unk_DllBattle_Seq54394 *p);

extern "C" void sub_DllBattle_00056268(Unk_DllBattle_Seq54394 *p)
{
    if (p->m_d5 == 0 || p->m_d6 == 0) {
    sub_DllBattle_00001600(p->m_fc, 7, 0);
    p->m_e4_bytes[1] = 0;
    sub_DllBattle_000016B0(&p->m_04, p->m_f4, 0x53, 0);
    sub_DllBattle_000016B0(&p->m_04, p->m_f4, 0x5c, 0);
    sub_DllBattle_000016B0(&p->m_04, p->m_f4, 0x5e, 0);
    sub_DllBattle_000564BC(p, 0);
        return;
    }
    if (p->m_d7 == 0) {
    if (p->m_d8 != 0) {
        sub_DllBattle_000015F0(p->m_fc, 7, 0);
        p->m_e4_bytes[1] = 1;
        sub_DllBattle_00056648(p);
        sub_DllBattle_000016E8(&p->m_04, p->m_f4, 0x36, 1, 1);
        sub_DllBattle_000016E0(&p->m_04, p->m_f4, 0x40);
        sub_DllBattle_000564BC(p, 1);
        sub_DllBattle_000016F8(&p->m_04, p->m_f4, 0xe, (u32)sub_DllBattle_000016F0(&p->m_04, p->m_f4, 0xe));
        sub_DllBattle_00001700(&p->m_04, p->m_f4, 0xe, 0);
        return;
    }
    sub_DllBattle_000015F0(p->m_fc, 7, 0);
    p->m_e4_bytes[1] = 0;
    sub_DllBattle_00056648(p);
    sub_DllBattle_000016E8(&p->m_04, p->m_f4, 0x36, 1, 1);
    sub_DllBattle_000016E0(&p->m_04, p->m_f4, 0x40);
    sub_DllBattle_000564BC(p, 0);
        return;
    }
    sub_DllBattle_00001600(p->m_fc, 7, 0);
    p->m_e4_bytes[1] = 0;
    sub_DllBattle_00056648(p);
    sub_DllBattle_000016E0(&p->m_04, p->m_f4, 0xd);
    sub_DllBattle_000016E0(&p->m_04, p->m_f4, 0xc);
    sub_DllBattle_000016E0(&p->m_04, p->m_f4, 0xe);
    sub_DllBattle_000016E8(&p->m_04, p->m_f4, 0xd, 1, 1);
    sub_DllBattle_000016E8(&p->m_04, p->m_f4, 0xc, 1, 1);
    sub_DllBattle_000565E4(p, p->m_f4, 4);
    sub_DllBattle_000016B0(&p->m_04, p->m_f4, 0x5c, 0);
    sub_DllBattle_000016B0(&p->m_04, p->m_f4, 0x5e, 0);
    sub_DllBattle_000016E0(&p->m_04, p->m_f4, 0x36);
    sub_DllBattle_000016E8(&p->m_04, p->m_f4, 0x40, 1, 1);
}
