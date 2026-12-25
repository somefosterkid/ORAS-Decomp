//@flags: fpreg
//! DllField:0x000CF7DC sub_DllField_000CF7DC
#include "types.h"
#include "gdata/DllField.h"
#include "DllField/FieldCmdsB.h"
#include "proto/sub_DllField_0006D1EC.h"
#include "DllField/sub_DllField_0006CF10.h"
#include "DllField/sub_DllField_0006B910.h"
#include "proto/sub_DllField_000B2A3C.h"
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
extern "C" s32 sub_DllField_000CF7DC(FieldCmdsBLoop *self)
{
    sub_DllField_0006CF10(self->m_48, 1);
    switch (sub_DllField_0006B910(&self->m_48->m_e0)) {
    case 0x59: {
        Flag(self->m_b0, 0x20000000);
        u32 z = 0;
        self->m_a0 = z;
        Loop(self, z);
        return 1;
    }
    case 0x5B:
        sub_DllField_000B2A3C(&self->m_48->m_e0, self->m_11e, self->m_48);
        return 0x20;
    default:
        return 0x1F;
    }
}
