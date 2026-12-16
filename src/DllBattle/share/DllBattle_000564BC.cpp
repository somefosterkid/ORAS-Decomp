//! DllBattle:0x000564BC sub_DllBattle_000564BC
// fuzzy twin of DllBattle:0x0005426C sub_DllBattle_0005426C (tools/g6/fuzzytwin.py, similarity 1.000)
//@flags: fpreg
#include "types.h"
#include "DllBattle/Unk_DllBattle_Seq54394.h"
extern "C" s32 sub_DllBattle_00000508(s32 a, s32 b);
extern "C" s32 sub_DllBattle_00001020(s32 a, s32 b);
extern "C" s32 sub_DllBattle_00001668(s32 *a, s32 b, s32 c);
extern "C" s32 sub_DllBattle_000016B0(u8 *a, s32 b, s32 c, s32 d);
extern "C" s32 sub_DllBattle_000016E0(u8 *a, s32 b, s32 c);
extern "C" s32 sub_DllBattle_000016E8(u8 *a, s32 b, s32 c, s32 d);
extern "C" void sub_DllBattle_000565E4(Unk_DllBattle_Seq54394 *a, s32 b, s32 c);
extern "C" void sub_DllBattle_00064AAC(s32 a, s32 b, s32 *c);
extern s32 data_DllBattle_00104AC8[];
extern "C" void sub_DllBattle_000564BC(Unk_DllBattle_Seq54394 *p, s32 flag)
{
    s32 buf[6];
    sub_DllBattle_000016E0(&p->m_04, p->m_f4, 0xd);
    sub_DllBattle_000016E0(&p->m_04, p->m_f4, 0xc);
    sub_DllBattle_000016E0(&p->m_04, p->m_f4, 0xe);
    if (flag != 0) {
        sub_DllBattle_000016B0(&p->m_04, p->m_f4, 0x5e, 1);
        s32 h = sub_DllBattle_00001020(p->m_f4, 4);
        s32 i = data_DllBattle_00104AC8[5];
        s32 a = p->m_1c;
        if (i == 0xffff) i = p->m_34;
        s32 v = sub_DllBattle_00000508(a, i);
        sub_DllBattle_00001668(buf, v, 7);
        sub_DllBattle_00064AAC(h, 0, buf);
        buf[0] = 1;
        sub_DllBattle_000016E8(&p->m_04, p->m_f4, 0xd, 1);
        buf[0] = 1;
        sub_DllBattle_000016E8(&p->m_04, p->m_f4, 0xe, 1);
        return;
    }
    sub_DllBattle_000016B0(&p->m_04, p->m_f4, 0x5e, 0);
    sub_DllBattle_000565E4(p, p->m_f4, 4);
    buf[0] = 1;
    sub_DllBattle_000016E8(&p->m_04, p->m_f4, 0xc, 1);
}