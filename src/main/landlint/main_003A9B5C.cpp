//! 0x003A9B5C sub_main_003A9B5C
#include "types.h"
#include "Unk_main_vtable_005DE4AC.h"
#include "main/sub_main_00201D08.h"

static s32 sub_main_003A9B5C_body(Unk_main_vtable_005DE4AC *object, s32 k0) {
    Unk_main_LockedHeap_003A9BC8 *heap = static_cast<Unk_main_LockedHeap_003A9BC8 *>(object->m_1c);
    nn::os::CriticalSection *lock = &heap->m_lock;
    nn::os::CriticalSection *lock_s = lock;  // needed for the match
    sub_00160294(lock_s);
    s32 size = sub_main_00201D08(heap, k0);
    sub_0016035C(lock);
    return size - 0x20;
}

extern "C" s32 sub_main_003A9B5C(Unk_main_vtable_005DE4AC *object) {
    return sub_main_003A9B5C_body(object, 4);
}
