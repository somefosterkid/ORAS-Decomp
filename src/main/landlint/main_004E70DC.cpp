//! 0x004E70DC sub_main_004E70DC
#include "types.h"
#include "main/Unk_batch_004E62F8.h"

extern "C" Unk_Item_004E70DC *sub_main_004E70DC(Unk_sub_main_004E70DC_Arg0 *self)
{
    u8 c;
    u32 n;
    bool b;
    b = self->m_e082 != 0;
    if (b) {
        n = self->m_e084;
    }
    if (b && n != 0) {
        b = self->m_18.m_44 != 1;
        c = 1;
        if (b) {
            c = self->m_18.m_4b;
        }
        if (b && c != 1) {
            return &self->m_18;
        }
    }
    return 0;
}
