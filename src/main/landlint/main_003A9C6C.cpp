//@flags: O2
//! 0x003A9C6C sub_main_003A9C6C
#include "types.h"
#include "proto/sub_main_002018D4.h"
#include "main/Unk_main_LockedHeap_003A9BC8.h"
#include "Unk_main_vtable_005DE4AC.h"
extern "C" void sub_main_003A9B58();
extern "C" void sub_main_003A9C6C(Unk_main_vtable_005DE4AC *arg0, void *arg1) {
    void *arg1_c = arg1;
    Unk_main_LockedHeap_003A9BC8 *temp_r5;
    nn::os::CriticalSection *temp_r4;
    temp_r5 = static_cast<Unk_main_LockedHeap_003A9BC8 *>(arg0->m_1c);
    void (*p_visit)() = &sub_main_003A9B58;
    temp_r4 = &temp_r5->m_lock;
    nn::os::CriticalSection *temp_r4_t33 = temp_r4;
    nn::os::CriticalSection *temp_r4_t33_t63 = temp_r4_t33;
    sub_00160294(temp_r4_t33_t63);
    sub_main_002018D4(temp_r5, p_visit, arg1_c);
    sub_0016035C(temp_r4);
}
