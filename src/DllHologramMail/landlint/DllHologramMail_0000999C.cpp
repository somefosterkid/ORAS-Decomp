//! DllHologramMail:0x0000999C sub_DllHologramMail_0000999C
#include "types.h"
#include "DllHologramMail/sub_DllHologramMail_00000C40.h"
#include "proto/sub_DllHologramMail_0000658C.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000999C_Arg0_14.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000999C_Arg0_18.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000999C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_DllHologramMail_0000999C(Unk_sub_DllHologramMail_0000999C_Arg0 *arg0, s32 arg1) {
    sub_DllHologramMail_00000C40(arg1, arg0->m_18->m_4);
    sub_DllHologramMail_0000658C(arg0->m_14->m_88, 0x1C);
    arg0->m_1c = 8;
}
