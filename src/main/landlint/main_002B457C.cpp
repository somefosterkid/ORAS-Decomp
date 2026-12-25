//! 0x002B457C sub_main_002B457C
#include "types.h"
#include "main/RegexNfa.h"

extern "C" s32 sub_main_002B457C(RegexLexer *arg0, RegexNode<RegexToken> *&arg1) {
    arg1->m_value.m_kind = 0;
    arg1->m_value.m_value = arg0->m_str[arg0->m_pos];
    arg0->m_pos++;
    return 0;
}
