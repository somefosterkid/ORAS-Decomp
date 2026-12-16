//! DllHologramMail:0x0000A01C sub_DllHologramMail_0000A01C
#include "types.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000A01C_Arg0_14.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000A01C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllHologramMail_0000658C(...);

extern "C" void sub_DllHologramMail_0000A01C(Unk_sub_DllHologramMail_0000A01C_Arg0 *arg0) {
    sub_DllHologramMail_0000658C(arg0->m_14->m_88, 0xD);
    arg0->m_1c = 5;
}
