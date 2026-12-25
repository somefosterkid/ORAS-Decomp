//! 0x0045F0E8 sub_main_0045F0E8
#include "types.h"
#include "main/Unk_main_0045EEEC.h"
#include "main/sub_main_0045F0E8.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" u8 sub_main_0045F0E8(Unk_main_0045EEEC *self, s32 index) {
    if (index >= 0xC) {
        sub_00126174(0, 0, 0);
    }
    return self->m_30C[index];
}
