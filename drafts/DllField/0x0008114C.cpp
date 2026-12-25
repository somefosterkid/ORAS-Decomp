//! DllField:0x0008114C sub_DllField_0008114C
#include "types.h"
#include "DllField/FieldW73.h"

// same search as f_DllField_00081040, inlined, with the key range checked first
static __forceinline FieldSlotInner *const *FieldSlot_Find(const FieldSlotTable *t, u32 key)
{
    if (key < 0xFFFF) {
        for (u32 i = 0; i < 0x21; i++) {
            FieldSlotInner *s = t->m_00[i].m_40;
            if (s && (s->m_14 || s->m_1c) && s->m_00 == key)
                return &t->m_00[i].m_40;
        }
    }
    return 0;
}

extern "C" bool sub_DllField_0008114C(const FieldSlotTable *t, u32 key)
{
    FieldSlotInner *const *pp = FieldSlot_Find(t, key);
    if (pp == 0)
        return false;
    if ((*pp)->m_14 != 3)
        return false;
    return (*pp)->m_1c != 4;
}
