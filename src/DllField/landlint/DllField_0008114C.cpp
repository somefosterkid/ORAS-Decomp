//! DllField:0x0008114C sub_DllField_0008114C
#include "types.h"
#include "DllField/FieldPoolSpawn.h"

// same search as f_DllField_00081040, inlined, with the key range checked first
static __forceinline FieldSpawnEntry *const *FieldSlot_Find(const FieldPoolState *t, u32 key)
{
    if (key < 0xFFFF) {
        for (u32 i = 0; i < 0x21; i++) {
            if (t->m_a[i].m_00 && (t->m_a[i].m_00->m_14 || t->m_a[i].m_00->m_1c) && t->m_a[i].m_00->m_00 == key)
                return &t->m_a[i].m_00;
        }
    }
    return 0;
}

extern "C" int sub_DllField_0008114C(FieldPoolState *t, u32 key)
{
    FieldSpawnEntry *const *pp = FieldSlot_Find(t, key);
    if (pp == 0)
        return false;
    if ((*pp)->m_14 != 3)
        return false;
    return (*pp)->m_1c != 4;
}
