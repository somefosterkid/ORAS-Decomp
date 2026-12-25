//! 0x004E8BF4 sub_main_004E8BF4
#include "types.h"
#include "main/Unk_batch_004E62F8.h"

extern "C" u32 sub_main_004E8BF4(Unk_sub_main_004E8BF4_Arg0 *self)
{
    u16 v;
    u32 i;
    i = 0;
    while (true) {
        u16 *p = &self->m_400[i];
        v = p[2];
        if ((((v & 0x7fff) != 0) && ((v & 0x8000) == 0)) ||
            ((v = p[3], (v & 0x7fff) != 0 && ((v & 0x8000) == 0))))
            break;
        i = i + 2;
        if (0x20 <= i) {
            return 0;
        }
    }
    return 1;
}
