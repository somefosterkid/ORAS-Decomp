//@flags: fpreg
//! DllField:0x000CE688 sub_DllField_000CE688 //@flags: fpreg
#include "types.h"
#include "gdata/DllField.h"
#include "proto/sub_DllField_0006D1EC.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "DllField/sub_DllField_0006C9AC.h"
#include "DllField/sub_DllField_000B2B48.h"

static __forceinline void ShowPane(void *self, void *layout, s32 pane, u8 shown) {
    sub_DllField_0006D1EC(self, layout, pane, shown);
}
static __forceinline void SetPanes(Unk_DllField_vtable_0010B094 *const &self, u8 shown) {
    for (u32 i = 0; i < 4; i++)
        ShowPane(self, self->m_74, data_DllField_000FAB48[i], shown);
    self->m_9c = shown;
}
static __forceinline void ClearFlags(Unk_DllField_vtable_0010B094 *self) {
    u32 *f = &self->m_b0;  // needed for the match
    f[0] = 0;
    self->m_b4 = 0;
    self->m_b8 = 0;
}

extern "C" u8 sub_DllField_000CE688(Unk_DllField_vtable_0010B094 *self) {
    if (sub_DllField_0006C9AC(self) != 0) {
        ClearFlags(self);
        return self->m_cc;
    }
    if (self->m_b0 & 0x20000000) {
        ClearFlags(self);
        self->m_a0 = 0;
        return 1;
    }
    if (!(self->m_b0 & 0x10000000))
        return 0x1E;
    sub_DllField_000B2B48(&self->m_48->m_e0);
    ClearFlags(self);
    self->m_a0 = 0x1F;
    SetPanes(self, 1);
    return 0x1F;
}
