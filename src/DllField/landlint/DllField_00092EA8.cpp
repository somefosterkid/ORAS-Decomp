//! DllField:0x00092EA8 sub_DllField_00092EA8
#include "types.h"
#include "DllField/sub_DllField_00000718.h"
#include "DllField/Unk_sub_DllField_00092EA8_Ret1_1C.h"
#include "DllField/Unk_sub_DllField_00092EA8_Ret1.h"
#include "DllField/Unk_sub_DllField_00092EA8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_DllField_000002A8(void);
extern "C" s32 sub_DllField_00000520(void *a0, s32 a1);




extern "C" void sub_DllField_00092EA8(Unk_sub_DllField_00092EA8_Arg0 *arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = sub_DllField_00000718(((Unk_sub_DllField_00092EA8_Ret1 *)sub_DllField_000002A8())->m_1c->m_0 + 0x14C00 + 0x368);
    if (temp_r0 == 2) {
        var_r0 = 0x14;
    } else if (temp_r0 == 1) {
        var_r0 = 0x1E;
    } else {
        var_r0 = 0x28;
    }
    arg0->m_1b = (s8) (var_r0 * 3);
    s16 const &c0 = 0; arg0->m_18 = c0;
    arg0->m_1d = 0;
    arg0->m_1e = 0;
    arg0->m_14 = 0;
    arg0->m_16 = 0;
    arg0->m_1a = 0;
    arg0->m_1c = 0;
    sub_DllField_00000520(&arg0->m_102c, 0x80);
}
