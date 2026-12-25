//! 0x002B45B8 sub_main_002B45B8
#include "types.h"
#include "main/RegexNfa.h"

extern "C" s32 sub_main_002B45B8(RegexLexer& lexer, RegexIter<RegexToken>& token, s32 digits) {
    token->m_kind = 0;
    token->m_value = 0;
    s32 i = 0;
    for (; i < digits; i++) {
        token->m_value <<= 4;
        if (lexer.m_pos == lexer.m_len) return 6;
        u32 c = lexer.m_str[lexer.m_pos];
        if (c - '0' <= 9) {
            token->m_value |= (u16)(c - '0');
        } else if (c - 'a' <= 5) {
            c -= 'a' - 10;
            c |= token->m_value;
            token->m_value = c;
        } else if (c - 'A' <= 5) {
            c -= 'A' - 10;
            c |= token->m_value;
            token->m_value = c;
        } else {
            return 6;
        }
        lexer.m_pos++;
    }
    return 0;
}
