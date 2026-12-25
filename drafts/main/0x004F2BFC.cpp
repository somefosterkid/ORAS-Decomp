//! 0x004F2BFC sub_main_004F2BFC
#include "types.h"
#include "main/Unk_sub_main_004F2BFC.h"

extern "C" s32 sub_main_004F2BFC(Unk_sub_main_004F2BFC_Arg0 *self, Unk_Pair32 *out) {
    const Unk_sub_main_004F2BFC_Base *base = (const Unk_sub_main_004F2BFC_Base *)((const u8 *)self + self->m_0[-6]);
    Unk_Pair32 v = base->m_c;
    *out = v;
    return 0;
}
