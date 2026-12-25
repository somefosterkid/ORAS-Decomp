//! 0x004C886C sub_main_004C886C
#include "types.h"
#include "main/Unk_sub_004C8860_Arg0.h"

extern "C" u32 sub_main_004C886C(Unk_sub_004C8860_Arg0 *self, u32 i) {
    Unk_sub_004C8860_Arg0_178 *p = self->m_178;
    if (i >= 3)
        return -1;
    return p->m_28[i];
}
