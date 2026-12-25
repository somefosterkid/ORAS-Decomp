//! 0x003A9CA8 sub_main_003A9CA8
#include "types.h"
#include "proto/sub_main_002018D4.h"
#include "main/Unk_main_LockedHeap_003A9BC8.h"
#include "Unk_main_vtable_005DE4AC.h"
extern "C" void sub_main_003A9B94();
extern "C" s32 sub_main_003A9CA8(Unk_main_vtable_005DE4AC *object) {
    Unk_main_LockedHeap_003A9BC8 *lockedHeap;
    nn::os::CriticalSection *criticalSection;
    lockedHeap = static_cast<Unk_main_LockedHeap_003A9BC8 *>(object->m_1c);
    void (*p_visit)() = &sub_main_003A9B94;
    criticalSection = &lockedHeap->m_lock;
    nn::os::CriticalSection *criticalSection2 = criticalSection;  // needed for the match
    sub_00160294(criticalSection2);
    sub_main_002018D4(lockedHeap, p_visit, object);
    sub_0016035C(criticalSection);
    return 1;
}
