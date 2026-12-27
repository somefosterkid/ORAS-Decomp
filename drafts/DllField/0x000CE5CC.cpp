//@flags: fpreg
//! DllField:0x000CE5CC sub_DllField_000CE5CC
#include "types.h"
#include "gdata/DllField.h"
#include "proto/sub_DllField_0006D1EC.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "DllField/Unk_DllField_ModelSetup_0007092C.h"

static __forceinline void ShowPane(void *self, void *layout, s32 pane, s32 shown) {
    sub_DllField_0006D1EC(self, layout, pane, shown);
}
static __forceinline u8 SetPanes(Unk_DllField_vtable_0010B094 *const &self, u8 shown) {
    self->m_a0 = 0x1F;
    for (u32 i = 0; i < 4; i++)
        ShowPane(self, self->m_74, data_DllField_000FAB48[i], shown);
    self->m_9c = shown;
    return 0x18;
}
static __forceinline void ClearFlags(Unk_DllField_vtable_0010B094 *self) {
    self->m_b0 = 0;
    self->m_b4 = 0;
    self->m_b8 = 0;
}

extern "C" u8 sub_DllField_000CE5CC(Unk_DllField_vtable_0010B094 *self) {
    if (self->m_b0 & 0x2000000) {
        ClearFlags(self);
        self->m_a0 = 0;
        return 1;
    }
    if (!(self->m_b0 & 0x1000000))
        return 0x17;
    Unk_DllField_PssEntry *entry = self->Param()->m_60->m_1c->m_198;
    ClearFlags(self);
    sub_DllField_0007096C(reinterpret_cast<Unk_DllField_ModelSetup *>(&self->m_48->m_e0), entry->vf6());
    return SetPanes(self, 1);
}
