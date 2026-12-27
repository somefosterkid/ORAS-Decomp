//! DllBattle:0x0002AFB0 sub_DllBattle_0002AFB0
#include "types.h"
#include "DllBattle/Unk_DllBattle_ItemSlots.h"
extern "C" u8 sub_DllBattle_000009A8(u16 item, int index);
extern "C" void sub_DllBattle_00063FA0(Unk_DllBattle_ItemSlot *base, Unk_DllBattle_ItemSlots *slots);
static __forceinline void SetSlot(Unk_DllBattle_ItemSlot *slot, u16 item, u32 limit) {
    slot->ClearFlags();
    slot->m_item = item;
    if (item != 0) {
        slot->m_max = sub_DllBattle_000009A8(item, 0);
    } else {
        slot->m_max = 0;
    }
    if (limit != 0 && slot->m_max > limit) {
        slot->m_max = limit;
    }
    slot->m_count = slot->m_max;
}
extern "C" void sub_DllBattle_0002AFB0(void *self, Unk_DllBattle_ItemSlots *slots, u16 item, u32 limit, bool current) {
    if (current) {
        u16 h0 = (u16)limit;
        SetSlot(&slots->m_current, item, h0);
        if (slots->m_changed != 0) {
            Unk_DllBattle_ItemSlot * arg1_0 = &slots->m_base;
            sub_DllBattle_00063FA0(arg1_0, slots);
        }
    } else {
        s32 arg2_2 = limit;
        SetSlot(&slots->m_base, item, arg2_2);
        slots->m_changed = 0;
    }
}
