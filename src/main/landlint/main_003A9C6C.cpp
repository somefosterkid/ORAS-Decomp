//@flags: O2
//! 0x003A9C6C sub_main_003A9C6C
#include "types.h"
#include "proto/sub_main_002018D4.h"
#include "main/Unk_main_LockedHeap_003A9BC8.h"
#include "Unk_main_vtable_005DE4AC.h"
extern "C" void sub_main_003A9B58();
extern "C" void sub_main_003A9C6C(Unk_main_vtable_005DE4AC *object, void *ptr) {
    void *ptr2 = ptr;  // needed for the match
    Unk_main_LockedHeap_003A9BC8 *lockedHeap;
    nn::os::CriticalSection *criticalSection;
    lockedHeap = static_cast<Unk_main_LockedHeap_003A9BC8 *>(object->m_1c);
    void (*p_visit)() = &sub_main_003A9B58;
    criticalSection = &lockedHeap->m_lock;
    nn::os::CriticalSection *criticalSection2 = criticalSection;  // needed for the match
    nn::os::CriticalSection *criticalSection3 = criticalSection2;  // needed for the match
    sub_00160294(criticalSection3);
    sub_main_002018D4(lockedHeap, p_visit, ptr2);
    sub_0016035C(criticalSection);
}
