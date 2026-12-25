//! DllField:0x000CE490 sub_DllField_000CE490
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "proto/sub_DllField_00070A74.h"
#include "proto/sub_DllField_0006A9EC.h"
#include "DllField/sub_DllField_0006CF10.h"
#include "DllField/sub_DllField_0006B910.h"
#include "DllField/sub_DllField_000B31C4.h"

extern "C" u32 sub_DllField_000CE490(Unk_DllField_vtable_0010B094 *self)
{
    s32 command;

    sub_DllField_0006CF10(self->m_48, 1);
    command = sub_DllField_0006B910(&self->m_48->m_e0);
    if (command != 0) {
        if (command == 0x50) {
            sub_DllField_00070A74(&self->m_48->m_e0, 1);
            return 5;
        }
        if (command == 0x51) {
            sub_DllField_0006A9EC(self);
            return 1;
        }
        if (command == 0x52) {
            sub_DllField_000B31C4(&self->m_48->m_e0);
            return 0x15;
        }
    }
    return 10;
}
