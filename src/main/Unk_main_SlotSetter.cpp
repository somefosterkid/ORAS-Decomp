//@flags: fpreg
#include "Unk_main_SlotSetter.h"

static inline void G6H_38BAC0_109(s32 idx, Unk_main_SlotValueTable*& t, u32 val) { if (idx >= 0 && t->m_08 > idx) {
            u32* p = &t->m_04->m_ac[idx];
            *p = val;
        } }
//! 0x0038BAC0 Unk_main_SlotSetter::SetSlot
void Unk_main_SlotSetter::SetSlot(Unk_main_SlotValue* v, s32 idx) {
    Unk_main_SlotValueTable* t = m_40;
    if (v) {
        
        Unk_main_SlotValueTable* a_2 = t;
        
        G6H_38BAC0_109(idx, a_2, (v->GetValue()));
    } else {
        u32 val = 0;
        if (idx >= 0 && t->m_08 > idx) {
            u32* p = &t->m_04->m_ac[idx];
            *p = val;
        }
    }
}
