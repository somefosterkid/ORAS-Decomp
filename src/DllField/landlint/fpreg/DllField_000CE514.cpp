//@flags: fpreg
//! DllField:0x000CE514 sub_DllField_000CE514
#include "types.h"
#include "gdata/DllField.h"
#include "proto/sub_DllField_0006D1EC.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "DllField/sub_DllField_0006C9AC.h"
#include "DllField/sub_DllField_000B2964.h"

static __forceinline void ShowPane(void *self, void *layout, s32 pane, u8 shown) {
    sub_DllField_0006D1EC(self, layout, pane, shown);
}
static __forceinline u8 SetPanes(Unk_DllField_vtable_0010B094 *const &self, u8 shown) {
    self->m_a0 = 0x1F;
    for (u32 i = 0; i < 4; i++)
        ShowPane(self, self->m_74, data_DllField_000FAB48[i], shown);
    self->m_9c = shown;
    return 0x1B;
}
static __forceinline void ClearFlags(Unk_DllField_vtable_0010B094 *self) {
    self->m_b0 = 0;
    self->m_b4 = 0;
    self->m_b8 = 0;
}

extern "C" u8 sub_DllField_000CE514(Unk_DllField_vtable_0010B094 *self) {
    if (sub_DllField_0006C9AC(self) != 0) {
        ClearFlags(self);
        return self->m_cc;
    }
    if (self->m_b4 & 2) {
        ClearFlags(self);
        self->m_a0 = 0;
        return 1;
    }
    if (!(self->m_b4 & 1))
        return 0x1A;
    ClearFlags(self);
    sub_DllField_000B2964(&self->m_48->m_e0);
    return SetPanes(self, 1);
}
