//! DllField:0x000CFCE4 sub_DllField_000CFCE4
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "proto/sub_DllField_00070A74.h"
#include "proto/sub_DllField_0006A9EC.h"
#include "DllField/sub_DllField_0006CF10.h"
#include "DllField/sub_DllField_0006B910.h"
#include "DllField/sub_DllField_000B31C4.h"

extern "C" s32 sub_DllField_000CFCE4(Unk_DllField_vtable_0010B094 *object)
{
    s32 value;
    sub_DllField_0006CF10(object->m_48, 1);
    value = sub_DllField_0006B910(&object->m_48->m_e0);
    if (value != 0) {
        switch (value) {
        case 0x4F: {
            Unk_DllField_FieldMenu_100 *const &p = object->m_100;
            p->m_8 = 0x16;
            object->m_b0 = object->m_b0 | 0x400000;
            return 0x38;
        }
        case 0x4B:
            sub_DllField_00070A74(&object->m_48->m_e0, 1);
            return 5;
        case 0x4C:
            sub_DllField_0006A9EC(object);
            return 1;
        case 0x4D:
            sub_DllField_000B31C4(&object->m_48->m_e0);
            return 0x15;
        }
    }
    return 8;
}
