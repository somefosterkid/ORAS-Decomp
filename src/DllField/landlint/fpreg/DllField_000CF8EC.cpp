//@flags: fpreg
//! DllField:0x000CF8EC sub_DllField_000CF8EC
#include "types.h"
#include "DllField/FieldCmdsB.h"
#include "proto/sub_DllField_0006D1EC.h"
#include "DllField/sub_DllField_0006CF10.h"
#include "DllField/sub_DllField_0006B910.h"
#include "gdata/DllField.h"

static __forceinline s32 Start(FieldCmdsBLoop *self, s32 v) {
    self->m_a0 = 0;
    for (u32 i = 0; i < 4; i++)
        sub_DllField_0006D1EC(self, self->m_74, data_DllField_000FAB48[i], v);
    self->m_9c = v;
    return 1;
}

extern "C" s32 sub_DllField_000CF8EC(FieldCmdsBLoop *self) {
    sub_DllField_0006CF10(self->m_48, 1);
    s32 id = sub_DllField_0006B910(&self->m_48->m_e0);
    if (id != 0x4B) {
        if (id != 0x4F)
            return 0x15;
        self->m_b0 |= 0x400000;
        return 0x38;
    }
    if (self->m_1c->m_60->m_1c->m_194->vf6())
        self->m_b0 |= 0x10000;
    else
        self->m_b0 |= 0x200000;
    return Start(self, 0);
}
