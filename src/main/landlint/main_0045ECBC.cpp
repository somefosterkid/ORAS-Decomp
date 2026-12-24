//! 0x0045ECBC sub_main_0045ECBC
#include "types.h"
#include "main/Unk_main_Bits0045ECBC.h"
#include "Unk_GroupLists_004416FC.h"
extern "C" bool sub_main_0045ECBC(Unk_main_Bits0045ECBC *self, s32 index) {
    if (index >= 0x30) {
        sub_00126174(0, 0, 0);
        return false;
    }
    s32 byte = index / 8;
    s32 bit = index % 8;
    return (self->m_4[byte] & (1 << bit)) != 0;
}
