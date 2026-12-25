//@flags: fpreg
//! DllField:0x000CFC68 sub_DllField_000CFC68
#include "types.h"
#include "DllField/FieldCmdsB.h"
#include "proto/sub_DllField_0006D1EC.h"
#include "gdata/DllField.h"
#include "DllField/sub_DllField_0006CF10.h"
#include "DllField/sub_DllField_0006B910.h"

static __forceinline void Flag(u32 &f, u32 b)
{
    f |= b;
}
static __forceinline void Loop(FieldCmdsBLoop *self, u32 z)
{
    for (u32 i = 0; i < 4; i++)
        sub_DllField_0006D1EC(self, self->m_74, data_DllField_000FAB48[i], z);
    self->m_9c = z;
}
extern "C" s32 sub_DllField_000CFC68(FieldCmdsBLoop *self)
{
    sub_DllField_0006CF10(self->m_48, 1);
    switch (sub_DllField_0006B910(&self->m_48->m_e0)) {
    case 0x27: {
        self->m_b0 |= 0x4000;
        Flag(self->m_b0, 0x4000);
        u32 z = 0;
        self->m_a0 = z;
        Loop(self, z);
        return 1;
    }
    default:
        return 0xD;
    }
}
