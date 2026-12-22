//! DllField:0x00082680 sub_DllField_00082680
#include "types.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/Unk_DllField_struct_0003B0D0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00001AB8(void *);
#include "DllField/sub_DllField_00001D50.h"




extern "C" void sub_DllField_00082680(Unk_DllField_struct_0003B0D0 *arg0, s16 arg1, u16 arg2, s32 arg3) {
    s32 temp_r0;

    arg0->m_12 = arg1;
    u16 *count = &arg0->m_10;
    (*count) = arg2;
    sub_DllField_00001D50(arg0->m_0, arg3);
    sub_DllField_00001F00(arg0->m_0, (u8) (*count));
    sub_DllField_00001AB8(arg0->m_0);
    temp_r0 = arg0->m_c;
    if ((s32) (temp_r0 + 1) >= 0) {
        arg0->m_c = (s32) (temp_r0 + 1);
    }
}
