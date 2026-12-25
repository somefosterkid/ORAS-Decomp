#include "types.h"
#include "Unk_main_vtable_005E0F20.h"
#include "main/sub_main_003880DC.h"

static inline Unk_MaterialAnimSlot_0047B27C* MaterialSlotAt(Unk_main_vtable_005E0F20* self, u32 i) {
    if (self->m_c0 > i) {
        return self->m_b0[i];
    }
    return 0;
}

//! 0x003880B8 sub_main_003880B8
extern "C" void sub_main_003880B8(Unk_main_vtable_005E0F20* self, u32 index, f32 v) {
    Unk_MaterialAnimSlot_0047B27C* slot = MaterialSlotAt(self, index);
    if (slot != 0) {
        slot->m_38 = v;
    }
    sub_003880DC(self, index);
}
