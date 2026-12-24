//@flags: O2
//! DllField:0x0006E67C sub_DllField_0006E67C
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/sub_DllField_000008A0.h"
#include "DllField/sub_DllField_00003A00.h"

extern "C" void sub_DllField_00074158(Unk_DllField_vtable_0010A998 *self, s32 a1, s32 a2, s32 a3);

static __forceinline void FlagOn(Unk_DllField_vtable_0010A998 *self, s32 id, s32 value)
{
    sub_DllField_000008A0(self->m_c0, id, value);
}

static __forceinline void FlagOff(Unk_DllField_vtable_0010A998 *self, s32 id, s32 value)
{
    sub_DllField_00003A00(self->m_c0, id, value);
}

extern "C" void sub_DllField_0006E67C(Unk_DllField_vtable_0010A998 *self, s32 mode)
{
    switch (mode) {
    default:
        FlagOn(self, 0x19, 1);
        FlagOn(self, 0x1A, 1);
        FlagOn(self, 0x1B, 1);
        FlagOn(self, 0x1C, 1);
        FlagOn(self, 0x1D, 1);
        FlagOn(self, 0x1E, 1);
        break;
    case 6:
        sub_DllField_00074158(self, 1, 0x10F, 0x10);
        sub_DllField_00074158(self, 1, 0x10D, 0x11);
        FlagOn(self, 0x1B, 1);
        FlagOn(self, 0x1C, 1);
        FlagOn(self, 0x1D, 1);
        FlagOn(self, 0x1E, 1);
        FlagOff(self, 0x19, 1);
        FlagOff(self, 0x1A, 1);
        break;
    case 0xB:
    case 0x10:
        sub_DllField_00074158(self, 1, 0x126, 0x10);
        sub_DllField_00074158(self, 1, 0x12C, 0x11);
        FlagOn(self, 0x19, 1);
        FlagOn(self, 0x1A, 1);
        FlagOn(self, 0x1D, 1);
        FlagOn(self, 0x1E, 1);
        FlagOff(self, 0x1B, 1);
        FlagOff(self, 0x1C, 1);
        break;
    case 0x11:
        sub_DllField_00074158(self, 1, 0x155, 0x10);
        sub_DllField_00074158(self, 1, 0x15B, 0x11);
        FlagOn(self, 0x19, 1);
        FlagOn(self, 0x1A, 1);
        FlagOn(self, 0x1B, 1);
        FlagOn(self, 0x1C, 1);
        FlagOff(self, 0x1D, 1);
        FlagOff(self, 0x1E, 1);
        break;
    }
}
