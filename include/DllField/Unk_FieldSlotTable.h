#ifndef DLLFIELD_UNK_FIELDSLOTTABLE_H
#define DLLFIELD_UNK_FIELDSLOTTABLE_H

#include "types.h"

// g6t3909: the table of eight registered objects that DllField:0x000AD754 and 0x000ADF3C unregister from (names unknown).
struct Unk_FieldSlot {
    void *m_0;  // the object in the slot
    s8 m_4;
    s8 m_5;
    u8 unk_6[2];
};

struct Unk_FieldSlotTable {
    u32 m_0;
    Unk_FieldSlot m_4[8];
    u8 m_44[0x20];
    void **m_64;  // the slot pointer in use
};

extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00073C00(Unk_FieldSlotTable *t);

static __forceinline bool FieldSlot_Has(Unk_FieldSlotTable *t, void *obj) {
    for (u32 i = 0; i < 8; i++) {
        if (t->m_4[i].m_0 == obj) {
            if (t->m_4[i].m_0 == 0) {
                break;
            }
            return true;
        }
    }
    return false;
}

static __forceinline void FieldSlot_Remove(Unk_FieldSlotTable *t, void *obj) {
    for (u32 i = 0; i < 8; i++) {
        if (t->m_4[i].m_0 == obj) {
            if (t->m_64 == &t->m_4[i].m_0) {
                t->m_64 = 0;
            }
            t->m_4[i].m_0 = 0;
            sub_DllField_00073C00(t);
            return;
        }
    }
    sub_DllField_00000330(0, 0, 0);
}

#endif
