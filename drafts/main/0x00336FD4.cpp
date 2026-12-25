//@flags: fpreg
//! 0x00336FD4 sub_main_00336FD4
#include "types.h"
#include "Unk_main_vtable_005DC884.h"

extern "C" void sub_main_00336F90(s32 arg0, s32 arg1);
extern "C" void *sub_main_00336BBC(Unk_sub_main_00336C8C *heap, u32 size, void (*callback)(s32, s32), u32 arg);

static __forceinline void *AllocLocked(Unk_main_vtable_005DC884 *self, u32 size, void (*callback)(s32, s32), u32 arg) {
    Unk_SoundHeapScopedLock lock(self->m_lock);
    return sub_main_00336BBC(&self->m_heap, size, callback, arg);
}

extern "C" void *sub_main_00336FD4(Unk_main_vtable_005DC884 *self, u32 size) {
    Unk_SoundHeapScopedLock lock(self->m_lock);
    return AllocLocked(self, size, sub_main_00336F90, 0);
}
