//@flags: O2
//! 0x004B94C8 sub_main_004B94C8
#include "types.h"
#include "main/Unk_g6t5039_004B3C50.h"
#include "nw_gfx_Model_g6t888.h"

extern "C" void sub_main_004B94C8(Unk_main_004B94C8_Out *out, const Unk_main_004B94C8_Res *const *res)
{
    const Unk_main_004B94C8_Record *record = nw::gfx::ResOffset<const Unk_main_004B94C8_Record>(&(*res)->m_4);
    u32 value = record->m_48;
    out->m_4 = record->m_10;
    out->m_0 = value;
}
