//! DllField:0x000CFCE4 sub_DllField_000CFCE4
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "proto/sub_DllField_00070A74.h"
#include "proto/sub_DllField_0006A9EC.h"
#include "DllField/sub_DllField_0006CF10.h"
#include "DllField/sub_DllField_0006B910.h"
#include "DllField/sub_DllField_000B31C4.h"

extern "C" s32 sub_DllField_000CFCE4(Unk_DllField_vtable_0010B094 *arg0)
{
    s32 temp_r0;
    sub_DllField_0006CF10(arg0->m_48, 1);
    temp_r0 = sub_DllField_0006B910(&arg0->m_48->m_e0);
    if (temp_r0 != 0) {
        switch (temp_r0) {
        case 0x4F: {
            Unk_DllField_FieldMenu_100 *const &p = arg0->m_100;
            p->m_8 = 0x16;
            arg0->m_b0 = arg0->m_b0 | 0x400000;
            return 0x38;
        }
        case 0x4B:
            sub_DllField_00070A74(&arg0->m_48->m_e0, 1);
            return 5;
        case 0x4C:
            sub_DllField_0006A9EC(arg0);
            return 1;
        case 0x4D:
            sub_DllField_000B31C4(&arg0->m_48->m_e0);
            return 0x15;
        }
    }
    return 8;
}
