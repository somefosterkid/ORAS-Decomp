//@flags: fpreg
//! DllHologramMail:0x00006308 sub_DllHologramMail_00006308
#include "types.h"
#include "DllHologramMail/sub_DllHologramMail_000008F8.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_00006308_temp_r4.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_00006308_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "DllHologramMail/HologramMailTask.h"
extern "C" s32 sub_DllHologramMail_000008E8(s32, int, s32, int, int);
extern "C" s32 sub_DllHologramMail_000008F0(u8 *, s32);





extern "C" void sub_DllHologramMail_00006308(Unk_sub_DllHologramMail_00006308_Arg0 *arg0, s32 arg1, s32 arg2) {
    Unk_sub_DllHologramMail_00006308_temp_r4 *temp_r4;

    temp_r4 = arg0->m_88;
    if (arg2 != 0) {
        sub_DllHologramMail_000008E8(temp_r4->m_5c, 0, arg2, 0, 0);
    }
    sub_DllHologramMail_000008F8(temp_r4->m_5c, sub_DllHologramMail_000008F0((u8 *)temp_r4, arg1));
    const int &k1 = 1;
    sub_DllHologramMail_00000210(temp_r4->m_5c, 0, 0x72, k1);
    sub_DllHologramMail_00000210(temp_r4->m_5c, 0, 0x78, k1);
    sub_DllHologramMail_00000210(temp_r4->m_5c, 0, 0x7A, k1);
    sub_DllHologramMail_00000210(temp_r4->m_5c, 0, 0x7D, k1);
    temp_r4->m_cd = k1;
}
