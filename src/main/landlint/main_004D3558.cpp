//! 0x004D3558 sub_main_004D3558
#include "types.h"
#include "main/Unk_main_struct_004D3558.h"

extern "C" s32 sub_main_004D3558(Unk_main_struct_004D3558 *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = arg0->m_8->m_20 & (1 << arg1);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
