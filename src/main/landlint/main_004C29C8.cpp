//! 0x004C29C8 sub_main_004C29C8
#include "types.h"
#include "Unk_Res4C29C8.h"
#include "nw_ut_Flag_g6t897.h"
extern "C" void sub_main_004C29C8(u32 param_1, u32 *out, const Unk_Res4C29C8 *src)
{
    const u32 *vals = src->m_vals;
    for (int i = 0; i < 4; ++i) {
        if (nw::ut::CheckFlag<u32>(src->m_flags, 1U << i)) {
            out[i] = vals[i];
        }
    }
}
