#ifndef DLLFIELD_UNK_FIELDSLOTTABLE_H
#define DLLFIELD_UNK_FIELDSLOTTABLE_H

#include "types.h"

// g6t3909: the table of eight registered objects that DllField:0x000AD754 and 0x000ADF3C unregister from (names unknown).
struct Unk_FieldSlot {
    u32 m_0;
    void *m_4;
};

struct Unk_FieldSlotTable {
    Unk_FieldSlot m_0[8];
    u8 m_40[0x24];
    void **m_64;  // the slot pointer in use
};

extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00073C00(void);

static __forceinline bool FieldSlot_Has(Unk_FieldSlotTable *t, void *obj) {
    for (u32 i = 0; i < 8; i++) {
        if (t->m_0[i].m_4 == obj) {
            if (t->m_0[i].m_4 == 0) {
                break;
            }
            return true;
        }
    }
    return false;
}

static __forceinline void FieldSlot_Remove(Unk_FieldSlotTable *t, void *obj) {
    for (u32 i = 0; i < 8; i++) {
        if (t->m_0[i].m_4 == obj) {
            if (t->m_64 == &t->m_0[i].m_4) {
                t->m_64 = 0;
            }
            t->m_0[i].m_4 = 0;
            sub_DllField_00073C00();
            return;
        }
    }
    sub_DllField_00000330(0, 0, 0);
}

#endif
