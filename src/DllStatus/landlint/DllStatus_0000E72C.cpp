//! DllStatus:0x0000E72C sub_DllStatus_0000E72C
#include "types.h"
#include "DllStatus/Unk_DllStatus_struct_0000E72C.h"
#include "DllStatus/Unk_DllStatus_struct_0000E72C_4.h"
#include "DllStatus/Unk_DllStatus_struct_0000E72C_4_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllStatus_0000E72C(Unk_DllStatus_struct_0000E72C *arg0, s32 arg1) {
    Unk_DllStatus_struct_0000E72C_4 *temp_r0;

    temp_r0 = arg0->m_4;
    if (temp_r0 != 0) {
        switch (arg1) {
        case 0:
            temp_r0->m_0->m_0(temp_r0);
            return 1;
        case 1:
            temp_r0->m_0->m_4(temp_r0);
            return 1;
        case 0xB:
            temp_r0->m_0->m_8(temp_r0);
            return 1;
        case 0xD:
            temp_r0->m_0->m_c(temp_r0);
            return 1;
        case 0x1F:
            temp_r0->m_0->m_10(temp_r0);
            return 1;
        }
    }
    return 0;
}
