//@flags: fpreg
//! DllField:0x000D0888 sub_DllField_000D0888
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "proto/sub_DllField_0006D1EC.h"
#include "DllField/sub_DllField_00000328.h"
#include "DllField/sub_DllField_0006C4E4.h"
extern "C" u32 data_DllField_000FAB48[];
static __forceinline void ShowPanes(Unk_DllField_vtable_0010B094 *menu, u32 on)
{
    for (u32 i = 0; i < 4; i++)
        sub_DllField_0006D1EC(menu, menu->m_74, data_DllField_000FAB48[i], on);
    menu->m_9c = on;
}

static __forceinline bool Ask1(Unk_DllField_vtable_0010B094 *self) {
    if (self->m_b0 & 0x20000) {
        return true;
    }
    return false;
}

extern "C" u32 sub_DllField_000D0888(Unk_DllField_vtable_0010B094 *self)
{
    const u32 &none = 0;
    if (Ask1(self)) {
        self->m_b0 = none;
        self->m_b4 = none;
        self->m_b8 = none;
        sub_DllField_00000328(0x60001, 0, -1, 0);
        sub_DllField_0006C4E4(&self->m_48->m_e0, 1, 1, 0x10);
        self->m_a0 = 0x1f;
        ShowPanes(self, 1);
        return 0xe;
    }
    return 0xf;
}
