//! 0x002B3E60 sub_main_002B3E60
#include "types.h"
#include "main/RegexNfa.h"

extern "C" s32 sub_main_002B3E60(RegexLexer *regexLexer, RegexNode<RegexToken> *&regexNode) {
    s32 index;
    s32 v_i = regexLexer->m_pos;
    index = v_i + 1;
    regexLexer->m_pos = index;
    s32 v_h = regexLexer->m_len;
    if ((index != v_h) && ((u32)(regexLexer->m_str[index] - 0x41) <= 0x1EU)) {
        regexNode->m_value.m_kind = 0;
        regexNode->m_value.m_value = regexLexer->m_str[regexLexer->m_pos] - 0x40;
        regexLexer->m_pos = regexLexer->m_pos + 1;
        return 0;
    }
    return 8;
}
