#ifndef INCLUDE_MAIN_UNK_MAIN_LOCKEDHEAP_003A9BC8_H
#define INCLUDE_MAIN_UNK_MAIN_LOCKEDHEAP_003A9BC8_H
#include "types.h"
#include "Unk_main_vtable_005DC884.h"
// the object behind a CTRExpHeap's m_1c as 0x003A9BC8 and its twins use it: a lock at +0x58 (class unknown)
// the expanded heap itself, from +0x18 (layout unknown here)
struct Unk_main_ExpHeapBody_00201D10 {
    u8 unk_0[0x40];
};
struct Unk_main_LockedHeap_003A9BC8 {
    u8 unk_0[0x18];
    Unk_main_ExpHeapBody_00201D10 m_18;  // +0x18
    nn::os::CriticalSection m_lock;  // +0x58
};
#endif
