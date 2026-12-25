//@flags: O2
//! 0x004E62F8 sub_main_004E62F8
#include "types.h"
#include "main/Unk_batch_004E62F8.h"

extern "C" u32 sub_main_004E62F8(Unk_sub_main_004E62F8_Arg0 *self, u32 kind, u32 from)
{
    u32 mask = (1u << kind) & 0xff;
    int i;
    for (i = (int)from + 1; i >= 0 && i < self->m_8; i++) {
        u32 mask_in = mask;  // needed for the match
        Unk_Entry_004E62F8 *table = self->m_4;
        u32 type = table[i].m_1c & 7;
        if ((mask_in & (1u << type)) != 0) {
            return (u32)i;
        }
    }
    return 0xffffffff;
}
