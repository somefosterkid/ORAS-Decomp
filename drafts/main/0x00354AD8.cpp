//@flags: fpreg
//! 0x00354AD8 sub_main_00354AD8
#include "types.h"
#include "main/Unk_main_WaitList_00354AD8.h"
extern "C" s32 sub_main_0010E0A0(void *loader, void *item);
extern "C" s32 sub_main_004C7224(void *loader, void **item);

static __forceinline bool Poll(Unk_main_WaitEntry_00354AD8 *e) {
    if (e->m_34 != 0 && e->m_20 != 0) {
        if (e->m_24 != 0) {
            if (!sub_main_0010E0A0(e->m_34, e->m_20)) return false;
        } else {
            if (!sub_main_004C7224(e->m_34, &e->m_20)) return false;
        }
        e->m_4 = 1;
    }
    return true;
}
extern "C" s32 sub_main_00354AD8(Unk_main_WaitList_00354AD8 *self) {
    for (u32 i = 0; i < self->m_8; i++) {
        if (!Poll(self->m_4[i])) {
            return 0;
        }
    }
    return 1;
}
