//! 0x003B66C8 sub_main_003B66C8
#include "types.h"
#include "main/Unk_main_PartyTable_003B66C8.h"
#include "main/sub_main_003B6720.h"
#include "proto/sub_main_0011F074.h"

extern "C" void sub_main_003B66C8(Unk_main_PartyTable_003B66C8 *self, Unk_main_struct_001D6CD8_A2 *src, u32 index) {
    if (index >= 4) {
        sub_main_0011F074(0, 0, 0);
    }
    if (self->m_4C[index] == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    sub_main_003B6720(self->m_4C[index], src);
}
