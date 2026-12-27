//@flags: fpreg
//! 0x002B38D4 sub_main_002B38D4
#include "main/RegexNfa.h"

extern "C" s32 sub_main_002B38D4(RegexLexer& lexer, RegexPool* pool, const u16* str, u32 len) {
    RegexPool* h4 = pool;
    lexer.m_str = str;
    lexer.m_tokens.SetPool(h4);
    lexer.m_len = len;
    lexer.m_18 = 0;
    {
        bool quoted = false;
        while (lexer.m_pos != lexer.m_len) {
            if (quoted) {
                if (!(lexer.m_pos != lexer.m_len - 1 && lexer.m_str[lexer.m_pos] == '\\')) {
                    u32 h2 = lexer.m_pos;
                    if (lexer.m_str[h2] == ' ' || lexer.m_str[h2] == 0x3000) {
                        h2++;
                        continue;
                    }
                } else {
                    switch (lexer.m_str[lexer.m_pos + 1]) {
                    default:
                        break;
                    case 'E':
                        lexer.m_pos += 2;
                        quoted = false;
                        continue;
                    }
                }
                RegexNode<RegexToken>* literal = lexer.m_tokens.Allocate();
                if (!literal) {
                    return 1;
                }
                lexer.m_tokens.Link(literal);
                literal->m_value.m_kind = 0;
                literal->m_value.m_value = lexer.m_str[lexer.m_pos];
                lexer.m_pos++;
            } else {
                s32 h0 = lexer.m_pos;
                if (h0 != lexer.m_len - 1 && lexer.m_str[lexer.m_pos] == '\\' && lexer.m_str[lexer.m_pos + 1] == 'Q') {
                    lexer.m_pos += 2;
                    quoted = true;
                    continue;
                }
                u32 h6 = lexer.m_len;
                s32 h3 = lexer.m_pos;
                if (h3 != h6 - 1 && lexer.m_str[lexer.m_pos] == '\\') {
                    if (lexer.m_str[lexer.m_pos + 1] == 'E') {
                        return 2;
                    }
                } else if (lexer.m_str[lexer.m_pos] == ' ' || (u8)lexer.m_str[lexer.m_pos] == 0x3000) {
                    lexer.m_pos++;
                    continue;
                }
                RegexNode<RegexToken>* node = lexer.m_tokens.Allocate();
                if (!node) {
                    return 1;
                } else {
                    lexer.m_tokens.Link(node);
                    RegexIter<RegexToken> token(node);
                    s32 result = lexer.ReadToken(token);
                    s32 h5 = result;
                    s32 h1 = h5;
                    if (h1 != 0) {
                        return h1;
                    }
                }
            }
        }
    }
    RegexNode<RegexToken>* end = lexer.m_tokens.Allocate();
    if (!end) {
        return 1;
    }
    lexer.m_tokens.Link(end);
    end->m_value.m_kind = 0x12;
    return 0;
}
