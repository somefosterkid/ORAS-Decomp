//! 0x00398A0C sub_00398A0C
#include "DllBattle/Unk_DllBattle_vtable_000E625C.h"

static __forceinline void *Data(Unk_DllBattle_000E625C_Target *t) { return t->m_count10 != 0 ? t->m_data14 : 0; }
static __forceinline void Draw(Unk_DllBattle_000E625C_Target *target, const void *owner, void *area, float scale) {
  Unk_DllBattle_000E625C_Target *target_s = target;
 sub_0056D6CC(target->m_valueC, owner, area, Data(target_s), scale); }
void Unk_DllBattle_vtable_000E625C::sub_00398A0C() {
    Unk_DllBattle_000E625C_ItemList* list = m_items13c;
    if (list) {
        for (s32 i = 0; i < list->m_count4; i++) {
            Unk_DllBattle_000E625C_Item* item = list->m_items8[i];
            if (item && item->m_target1C && item->m_kind14 == 2) {
                Draw(item->m_target1C, item->m_owner10->m_area30, item->m_area8, item->m_scale2C);
            }
        }
    }
}
