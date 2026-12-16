//@flags: O2
//! DllHologramMail:0x0000D568 sub_DllHologramMail_0000D568
#include "types.h"
#include "DllHologramMail/sub_DllHologramMail_00000CC8.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000D568_temp_r4.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000D568_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_DllHologramMail_0000D568(Unk_sub_DllHologramMail_0000D568_Arg0 *arg0) {
    Unk_sub_DllHologramMail_0000D568_temp_r4 *temp_r4;

    temp_r4 = (Unk_sub_DllHologramMail_0000D568_temp_r4 *)((u8 *)arg0 - offsetof(Unk_sub_DllHologramMail_0000D568_temp_r4, m_8));
    temp_r4->m_2b = 1;
    sub_DllHologramMail_00000CC8(1);
    temp_r4->m_144 = 0;
}
