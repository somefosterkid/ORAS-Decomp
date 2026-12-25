//@flags: fpreg
//! DllField:0x0007228C sub_DllField_0007228C
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "DllField/sub_DllField_000016F0.h"
extern "C" s32 sub_DllField_00003990(void *, s32);
extern "C" u16 *sub_DllField_00003A68(void *);
extern "C" u32 sub_DllField_00003E70(void *, u16);
extern "C" s32 sub_DllField_00074630(u8 *, int, u16, int);





#include "glob/Unk_data_DllField_000FBE20.h"
extern Unk_data_DllField_000FBE20 data_DllField_000FBE20[];

extern "C" void sub_DllField_0007228C(Unk_DllField_vtable_0010A998 *arg0) {
    u16 temp_r1 = *sub_DllField_00003A68(arg0->m_110);
    u16 var_r7;
    u32 temp_r0 = 0;
    if (temp_r1 != 0) {
        temp_r0 = sub_DllField_00003E70(arg0->m_104, temp_r1);
    }
    if (temp_r1 == 0 || temp_r0 < 2U) {
        var_r7 = 0xC;
    } else if (temp_r0 < 3U) {
        var_r7 = 0xD;
    } else if (temp_r0 < 5U) {
        var_r7 = 0xE;
    } else {
        var_r7 = 0xF;
    }
    if (arg0->m_1c2 == var_r7) {
        return;
    }
    u32 var_r4 = 0;
    do {
        s32 temp_r6 = data_DllField_000FBE20[var_r4].m_0;
        if (sub_DllField_000016F0(arg0->m_98[0].m_0, temp_r6) != 0) {
            sub_DllField_00003990(arg0->m_98[0].m_0, temp_r6);
        }
        var_r4 += 1;
    } while (var_r4 < 4U);
    sub_DllField_00074630((u8 *)arg0, 0, var_r7, 1);
    arg0->m_1c2 = var_r7;
}
