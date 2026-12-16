#include "Unk_main_vtable_005D5DD0.h"
#include "proto/sub_002A239C.h"


// code.bin:002247B8 (RC4-like key schedule, 212 bytes) is not matched: the game's register
// allocation (key pointer in sb, length in fp, count-down r8) was not reproduced.

// differs only in the call register (r2 vs r3), not matched
// code.bin:0x0022499C _ZN24Unk_main_vtable_005D5DD08Forward5EPvS0_
s32 Unk_main_vtable_005D5DD0::Forward5(void* unused, void* a) {
    sub_002A239C(a);
    vf5(a);
    return 0;
}

// code.bin:0x002249EC _ZN24Unk_main_vtable_005D5DD08Forward3EPvS0_
s32 Unk_main_vtable_005D5DD0::Forward3(void* unused, void* a) {
    sub_002A239C(a);
    vf3(a);
    return 0;
}

// the deleting destructor (code.bin:00224A1C) differs in the scheduling of the vtable load and the
// delete's pointer adjust: not matched
//! code.bin:0x00224A80 _ZN24Unk_main_vtable_005D5DD0D1Ev
Unk_main_vtable_005D5DD0::~Unk_main_vtable_005D5DD0() {
    if (m_22c)
        delete m_22c;
}
