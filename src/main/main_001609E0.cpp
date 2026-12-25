//! 0x001609E0 _ZN24Unk_main_vtable_005D6018dlEPv
#include "types.h"
#include "proto/sub_0030182C.h"
#include "main/Unk_main_vtable_005D6018_Block.h"

extern "C" void _ZN24Unk_main_vtable_005D6018dlEPv(void *ptr) {
    if (ptr != 0) {
        Unk_main_vtable_005D6018_Block *block = (Unk_main_vtable_005D6018_Block *)ptr - 1;
        if (block->m_0 != 0) {
            block->m_0();
            return;
        }
        sub_0030182C(block);
    }
}
