//! DllHologramMail:0x00008E4C sub_DllHologramMail_00008E4C
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_ListViewTeardown.h"
extern "C" const u8 data_DllHologramMail_0000F0F4[];
extern "C" const u8 data_DllHologramMail_0000EE4C[];
extern "C" void sub_DllHologramMail_00000240(Unk_Deletable *p);
extern "C" Unk_main_sub_0035E5D8 *sub_DllHologramMail_00000B48(Unk_main_sub_0035E5D8 *p);
extern "C" void sub_DllHologramMail_00000328(void *p);
extern "C" void sub_DllHologramMail_0000739C(Unk_DllHologramMail_ListViewTeardown *self, Unk_DllHologramMail_OwnedPair *, const u8 *);
extern "C" void *sub_DllHologramMail_00000478(Unk_DllHologramMail_ListViewTeardown *self);

static __forceinline void SetVtables(Unk_DllHologramMail_ListViewTeardown *self, const u8 *table) {
    self->m_vtable = table;
    self->m_vtable78 = table + 0x6C;
    self->m_vtable74 = table + 0x6c;
}

static __forceinline void DeleteAndClear(Unk_Deletable *&p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

extern "C" void *sub_DllHologramMail_00008E4C(Unk_DllHologramMail_ListViewTeardown *self) {
    SetVtables(self, data_DllHologramMail_0000F0F4);
    if (self->m_b8 != 0) {
        sub_DllHologramMail_00000240(self->m_b8);
        delete self->m_b8;
        self->m_b8 = 0;
    }
    if (self->m_bc != 0) {
        sub_DllHologramMail_00000328(sub_DllHologramMail_00000B48(self->m_bc));
        self->m_bc = 0;
    }
    Unk_DllHologramMail_OwnedPair *pair = self->m_c0;
    if (pair != 0) {
        DeleteAndClear(pair->m_4);
        DeleteAndClear(pair->m_0);
        sub_DllHologramMail_00000328(pair);
        {
            Unk_DllHologramMail_OwnedPair * *g_c0 = &self->m_c0;
            (*g_c0) = 0;
        }
    }
    SetVtables(self, data_DllHologramMail_0000EE4C);
    Unk_DllHologramMail_OwnedPair *pair_s = pair;
    sub_DllHologramMail_0000739C(self, pair_s, data_DllHologramMail_0000EE4C);
    return sub_DllHologramMail_00000478(self);
}
