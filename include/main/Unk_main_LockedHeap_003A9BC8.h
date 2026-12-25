#ifndef INCLUDE_MAIN_UNK_MAIN_LOCKEDHEAP_003A9BC8_H
#define INCLUDE_MAIN_UNK_MAIN_LOCKEDHEAP_003A9BC8_H
#include "types.h"
#include "Unk_main_vtable_005DC884.h"
// the object behind a CTRExpHeap's m_1c as 0x003A9BC8 and its twins use it: a lock at +0x58 (class unknown)
struct Unk_main_LockedHeap_003A9BC8 {
    u8 unk_0[0x58];
    nn::os::CriticalSection m_lock;  // +0x58
};
#endif
