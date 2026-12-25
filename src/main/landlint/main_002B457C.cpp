//! 0x002B457C sub_main_002B457C
#include "types.h"
#include "main/RegexNfa.h"

extern "C" s32 sub_main_002B457C(RegexLexer *regexLexer, RegexNode<RegexToken> *&regexNode) {
    regexNode->m_value.m_kind = 0;
    regexNode->m_value.m_value = regexLexer->m_str[regexLexer->m_pos];
    regexLexer->m_pos++;
    return 0;
}
