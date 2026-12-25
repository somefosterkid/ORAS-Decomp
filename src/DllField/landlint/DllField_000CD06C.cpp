#include "types.h"
#include "DllField/FieldCmdsB.h"
#include "proto/sub_DllField_0006A9EC.h"
#include "DllField/sub_DllField_0006B910.h"
#include "DllField/sub_DllField_0006CF10.h"
#include "proto/sub_DllField_0006D1EC.h"
typedef Unk_sub_DllField_0006CF10_Arg0 Unit;
extern "C" void sub_DllField_0006C7D0(Unk_sub_DllField_0006B910_Arg0 *, s32);
extern "C" void sub_DllField_0006C890(Unk_sub_DllField_0006B910_Arg0 *, s32);
extern "C" void sub_DllField_0006C6AC(Unk_sub_DllField_0006B910_Arg0 *);
extern "C" s32 data_DllField_000FAB48[4];
static __forceinline void Run(FieldCmdsBLoop *self, s32 mode)
{
    for (u32 i = 0; i < 4; i++) {
        sub_DllField_0006D1EC(self, self->m_74, data_DllField_000FAB48[i], mode);
    }
    self->m_9c = mode;
}
//! DllField:0x000CD06C sub_DllField_000CD06C
extern "C" s32 sub_DllField_000CD06C(FieldCmdsBLoop *self)
{
    sub_DllField_0006CF10(self->m_48, 1);
    s32 state = sub_DllField_0006B910(&self->m_48->m_e0);
    if (state == 0x3E) {
        sub_DllField_0006C7D0(&self->m_48->m_e0, 0);
        return 0xB;
    }
    if (state == 0x3F) {
        self->m_b0 |= 0x1000;
        Run(self, 0);
        self->m_a0 = 0;
        return 1;
    }
    return 0x12;
}
