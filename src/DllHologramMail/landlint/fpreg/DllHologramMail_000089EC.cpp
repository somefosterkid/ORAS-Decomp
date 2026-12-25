//@flags: fpreg
//! DllHologramMail:0x000089EC sub_DllHologramMail_000089EC
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F370.h"

static __forceinline void Start(Unk_DllHologramMail_89EC_Self *self, s16 id, void *arg) {
    Unk_DllHologramMail_vtable_0000F370 *obj = new (self->m_34) Unk_DllHologramMail_vtable_0000F370(self->m_20, &self->m_30, id);
    self->m_48 = obj;
    sub_DllHologramMail_0000B990(obj, arg);
}

extern "C" void sub_DllHologramMail_000089EC(Unk_DllHologramMail_89EC_Self *self, s16 id) {
    Start(self, id, self->m_1C->m_14);
    self->m_2A = 4;
}
