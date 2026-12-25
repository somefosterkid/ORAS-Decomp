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
//! DllField:0x000CEE3C sub_DllField_000CEE3C
extern "C" s32 sub_DllField_000CEE3C(FieldCmdsBLoop *self)
{
    sub_DllField_0006CF10(self->m_48, 1);
    s32 state = sub_DllField_0006B910(&self->m_48->m_e0);
    if (state == 0x62) {
        self->m_b4 = self->m_b4 | 0x8000;
    } else if (state == 0x63) {
        self->m_b4 = self->m_b4 | 0x10000;
    } else if (state == 0x64) {
        sub_DllField_0006C890(&self->m_48->m_e0, 1);
        return 2;
    } else if (state != 0x66) {
        return 0x21;
    } else {
        sub_DllField_0006A9EC(self);
        return 1;
    }
    return 1;
}
