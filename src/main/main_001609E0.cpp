//! 0x001609E0 _ZN24Unk_main_vtable_005D6018dlEPv
#include "types.h"
#include "proto/sub_0030182C.h"
#include "main/Unk_main_vtable_005D6018_Block.h"

extern "C" void _ZN24Unk_main_vtable_005D6018dlEPv(void *arg0) {
    if (arg0 != 0) {
        Unk_main_vtable_005D6018_Block *temp_r0 = (Unk_main_vtable_005D6018_Block *)arg0 - 1;
        if (temp_r0->m_0 != 0) {
            temp_r0->m_0();
            return;
        }
        sub_0030182C(temp_r0);
    }
}
