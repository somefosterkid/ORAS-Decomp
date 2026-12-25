//@flags: O2
//! 0x004D8484 sub_main_004D8484
#include "types.h"
#include "main/Unk_batch_004D3964.h"

extern "C" Unk_004D8484_Out *sub_main_004D8484(const Unk_004D8484_Src *src, Unk_004D8484_Out *out) {
    u32 c = src->m_c;
    f32 b = src->m_8;

    out->m_0 = src->m_4;
    out->m_8 = b;
    out->m_c = c;
    return out;
}
