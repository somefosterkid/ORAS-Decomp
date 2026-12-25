//@flags: fpreg
//! DllBattle:0x00076E3C sub_DllBattle_00076E3C
#include "types.h"
#include "DllBattle/Unk_DllBattle_this_0000CBE0.h"
#include "Unk_main_vtable_005DF560.h"

extern "C" s32 sub_DllBattle_00076EF4(Unk_DllBattle_this_0000CBE0 *self, Unk_main_vtable_005DF560 *, Unk_main_vtable_005DF560 *, Unk_main_vtable_005DF560 *);

//! DllBattle:0x00076E3C sub_DllBattle_00076E3C
static __forceinline bool SlotListed(Unk_DllBattle_this_0000CBE0 *self, u8 slot) {
    u8 slot_in = slot;
    for (u32 i = 0; i < 6; i += 2) {
        if (self->m_1D4[i] == slot_in || self->m_1D4[i + 1] == slot_in) {
            return true;
        }
    }
    return false;
}
extern "C" s32 sub_DllBattle_00076E3C(Unk_DllBattle_this_0000CBE0 *self, Unk_main_vtable_005DF560 *arg1, Unk_main_vtable_005DF560 *arg2) {
    u8 count = self->m_B8->m_count;
    {
        u32 slot = self->m_BC;
        if (self->m_0->m_rule->m_kind == 3) {
            slot = 3;
        }
        for (; slot < count; slot++) {
            if (SlotListed(self, slot)) {
                continue;
            }
            {
                BtlSlotList *list = self->m_B8;
                Unk_main_vtable_005DF560 *item = ((u8)slot < list->m_count) ? list->m_items[(u8)slot] : 0;
                if (sub_DllBattle_00076EF4(self, item, arg1, arg2) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
