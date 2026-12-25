//@flags: fpreg
//! DllField:0x000D0350 sub_DllField_000D0350
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "proto/sub_DllField_0006D1EC.h"
#include "DllField/sub_DllField_00000810.h"
#include "DllField/sub_DllField_0006B910.h"
#include "DllField/sub_DllField_0006C890.h"
#include "DllField/sub_DllField_0006CF10.h"
extern "C" u32 data_DllField_000FAB48[];
extern "C" void sub_DllField_0006A44C(Unk_DllField_vtable_0010B094 *);
extern "C" void sub_DllField_0006C7D0(Unk_sub_DllField_0006B910_Arg0 *, s32);
extern "C" void sub_DllField_000B2F74(Unk_sub_DllField_0006B910_Arg0 *);

static __forceinline void HidePanes(Unk_DllField_vtable_0010B094 *self, u32 off)
{
    for (u32 i = 0; i < 4; i++)
        sub_DllField_0006D1EC(self, self->m_74, data_DllField_000FAB48[i], off);
    self->m_9c = off;
}

extern "C" u32 sub_DllField_000D0350(Unk_DllField_vtable_0010B094 *self)
{
    sub_DllField_0006CF10(self->m_48, 1);
    switch (sub_DllField_0006B910(&self->m_48->m_e0)) {
    case 0x62:
        sub_DllField_000B2F74(&self->m_48->m_e0);
        HidePanes(self, 0);
        return 0x25;
    case 0x63:
        self->m_b4 |= 0x20000;
        return 1;
    case 0x64:
        sub_DllField_0006C890(&self->m_48->m_e0, 1);
        return 2;
    case 0x65:
        sub_DllField_0006C7D0(&self->m_48->m_e0, 0);
        return 0xb;
    case 0x66:
        sub_DllField_0006A44C(self);
        sub_DllField_00000810(1);
        break;
    default:
        return 0x22;
    }
    return 1;
}
