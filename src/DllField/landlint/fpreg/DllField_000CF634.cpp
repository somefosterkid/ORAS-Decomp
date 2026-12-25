//@flags: fpreg
//! DllField:0x000CF634 sub_DllField_000CF634
#include "types.h"
#include "DllField/FieldCmdsB.h"
#include "proto/sub_DllField_0006D1EC.h"
#include "gdata/DllField.h"
#include "DllField/sub_DllField_0006CF10.h"
#include "DllField/sub_DllField_0006B910.h"

static __forceinline s32 Start(FieldCmdsBLoop *self, s32 v) {
    self->m_a0 = 0;
    for (u32 i = 0; i < 4; i++)
        sub_DllField_0006D1EC(self, self->m_74, data_DllField_000FAB48[i], v);
    self->m_9c = v;
    return 1;
}

extern "C" s32 sub_DllField_000CF634(FieldCmdsBLoop *self) {
    sub_DllField_0006CF10(self->m_48, 1);
    s32 id = sub_DllField_0006B910(&self->m_48->m_e0);
    if (id != 0x53) {
        if (id != 0x57)
            return 0x18;
        self->m_b0 |= 0x4000000;
        return 1;
    }
    if (self->m_1c->m_60->m_1c->m_198->vf6())
        self->m_b0 |= 0x10000;
    else
        self->m_b0 |= 0x2000000;
    return Start(self, 0);
}
