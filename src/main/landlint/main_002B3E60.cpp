//! 0x002B3E60 sub_main_002B3E60
#include "types.h"
#include "main/RegexNfa.h"

extern "C" s32 sub_main_002B3E60(RegexLexer *arg0, RegexNode<RegexToken> *&arg1) {
    s32 temp_r2;
    s32 v_i = arg0->m_pos;
    temp_r2 = v_i + 1;
    arg0->m_pos = temp_r2;
    s32 v_h = arg0->m_len;
    if ((temp_r2 != v_h) && ((u32)(arg0->m_str[temp_r2] - 0x41) <= 0x1EU)) {
        arg1->m_value.m_kind = 0;
        arg1->m_value.m_value = arg0->m_str[arg0->m_pos] - 0x40;
        arg0->m_pos = arg0->m_pos + 1;
        return 0;
    }
    return 8;
}
