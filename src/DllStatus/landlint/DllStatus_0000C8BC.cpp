//! DllStatus:0x0000C8BC sub_DllStatus_0000C8BC
#include "types.h"
#include "DllStatus/Unk_DllStatus_vtable_000113F8.h"
#include "DllStatus/Unk_DllStatus_vtable_000113F8_88.h"
#include "DllStatus/Unk_DllStatus_vtable_000113F8_88_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;



extern "C" s32 sub_DllStatus_0000C8BC(Unk_DllStatus_vtable_000113F8 *arg0, s32 arg1) {
    Unk_DllStatus_vtable_000113F8_88 *temp_r0;

    temp_r0 = arg0->m_88;
    if (temp_r0 != 0) {
        switch (arg1) {
        case 0:
            temp_r0->m_0->m_0((u8 **)temp_r0);
            return 1;
        case 1:
            temp_r0->m_0->m_4((u8 **)temp_r0);
            return 1;
        case 0xB:
            temp_r0->m_0->m_8((u8 **)temp_r0);
            return 1;
        case 0xD:
            temp_r0->m_0->m_c((u8 **)temp_r0);
            return 1;
        case 0x1F:
            temp_r0->m_0->m_10((u8 **)temp_r0);
            return 1;
        }
    }
    return 0;
}
