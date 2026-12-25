//! DllField:0x000CFA34 sub_DllField_000CFA34
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "proto/sub_DllField_00070A74.h"
#include "proto/sub_DllField_0006A9EC.h"
#include "DllField/sub_DllField_0006CF10.h"
#include "DllField/sub_DllField_0006B910.h"
#include "DllField/sub_DllField_0007092C.h"

extern "C" s32 sub_DllField_000CFA34(Unk_DllField_vtable_0010B094 *arg0)
{
    s32 temp_r0;
    sub_DllField_0006CF10(arg0->m_48, 1);
    temp_r0 = sub_DllField_0006B910(&arg0->m_48->m_e0);
    if (temp_r0 != 0) {
        switch (temp_r0) {
        case 0x57: {
            Unk_DllField_FieldMenu_100 *const &p = arg0->m_100;
            p->m_8 = 0x1A;
            arg0->m_b0 = arg0->m_b0 | 0x04000000;
            return 0x38;
        }
        case 0x53:
            sub_DllField_00070A74(&arg0->m_48->m_e0, 0);
            return 5;
        case 0x58:
            sub_DllField_0007092C(&arg0->m_48->m_e0);
            return 0x18;
        case 0x54:
            sub_DllField_0006A9EC(arg0);
            return 1;
        }
    }
    return 9;
}
