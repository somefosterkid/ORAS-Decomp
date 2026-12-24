//! 0x004C6F9C sub_main_004C6F9C
#include "types.h"
#include "main/Unk_IdList_004C6D04.h"
static inline Unk_IdEntry_004C6D04 *Find(Unk_IdList_004C6D04 *self, u32 key) {
    for (s32 i = 0; i < self->Count(); i++) {
        if (self->Get(i)->m_0 == key) {
            return self->Get(i);
        }
    }
    return 0;
}
extern "C" Unk_IdEntry_004C6D04 *sub_main_004C6F9C(Unk_IdList_004C6D04 *self, u32 key) {
    return Find(self, key);
}
