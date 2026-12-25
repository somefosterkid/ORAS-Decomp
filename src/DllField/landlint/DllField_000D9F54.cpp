//! DllField:0x000D9F54 sub_DllField_000D9F54
#include "types.h"
#include "DllField/FieldOwnerTeardown.h"

static inline u32 FindIndex(FieldOwner *a, s32 key) {
    u32 n = a->m_90;
    for (u32 i = 0; n > i; i++) {
        FieldOwnerEntry *p = &a->m_8C[i];
        if (p->m_00 != 0 && p->m_18 == key) {
            return i;
        }
    }
    return -1U;
}
extern "C" FieldOwnerEntry *sub_DllField_000D9F54(FieldOwner *self, s32 key) {
    if (key != 0) {
        u32 i = FindIndex(self, key);
        if (i != -1U) {
            return &self->m_8C[i];
        }
    }
    return 0;
}
