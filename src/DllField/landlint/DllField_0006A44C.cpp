//! DllField:0x0006A44C f_DllField_0006A44C
#include "types.h"
#include "gdata/DllField.h"
#include "DllField/FieldCmdsB.h"
#include "proto/sub_DllField_0006A4A0.h"
#include "DllField/sub_DllField_0006B910.h"
#include "DllField/sub_DllField_0006CF10.h"
#include "proto/sub_DllField_0006D1EC.h"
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
void f_DllField_0006A44C(FieldCmdsBLoop* self)
{
    Flag(self->m_b0, 0x1000);
    u32 z = 0;
    self->m_a0 = z;
    Loop(self, z);
}
