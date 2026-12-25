//! 0x002B328C sub_main_002B328C
#include "types.h"
#include "main/RegexNfa.h"

extern "C" void sub_main_002B328C(RegexIter<RegexState> &arg0, s32 arg1) {
    RegexIter<RegexState> var_r2 = arg0;
    for (;;) {
        RegexIter<Unk_RingBody> temp_r3 = var_r2->m_trans.End();
        RegexIter<Unk_RingBody> var_r2_2 = var_r2->m_trans.Begin();
        if (var_r2_2 == temp_r3) {
            break;
        }
        for (;;) {
            u8 *g_c = &var_r2_2->m_kind;
            if ((*g_c) == 4 && arg1 & (1 << var_r2_2->m_class)) {
                break;
            }
            ++var_r2_2;
            if (var_r2_2 == temp_r3) {
                return;
            }
        }
        var_r2 = var_r2_2->m_target;
        arg0 = var_r2;
    }
}
