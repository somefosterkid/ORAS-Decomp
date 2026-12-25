//! 0x002B4DE4 sub_main_002B4DE4
#include "main/RegexNfa.h"

// Adds a character and its other forms.
static inline bool AddWithForms(RegexList<RegexRange>& out, u16 c) {
    if (!sub_main_002B7778(out, c, c)) return false;
    const RegexCaseRecord* record = sub_main_002B7EA4(c);
    if (record) {
        for (int i = 0; i < 3; i++) {
            u16 form = record->m_forms[i];
            if (form == 0) break;
            if (!sub_main_002B7778(out, form, form)) return false;
        }
    }
    return true;
}

// A character, or a range of them ("a-z").
static inline s32 ParseCharacters(RegexParser& parser, RegexList<RegexRange>& out) {
    s32 result;
    u16 lo = parser.m_token->m_value;
    ++parser.m_token;
    if (parser.m_token->m_kind == 5) {
        ++parser.m_token;
        if (parser.m_token->m_kind != 0) {
            result = sub_main_002B59E8(parser, out, lo);
            if (result == 0) {
                result = sub_main_002B59E8(parser, out, 0x2D);
            }
            return result;
        }
        u16 hi = parser.m_token->m_value;
        if (hi < lo) {
            return 7;
        }
        for (u16 c = lo; c <= hi; c++) {
            if (!AddWithForms(out, c)) {
                return 2;
            }
        }
        ++parser.m_token;
        return 0;
    }
    return sub_main_002B59E8(parser, out, lo);
}

static inline s32 ParseHyphen(RegexParser& parser, RegexList<RegexRange>& out) {
    if (!AddWithForms(out, 0x2D)) {
        return 2;
    }
    ++parser.m_token;
    return 0;
}
static inline s32 ParseClass(RegexParser& parser, RegexList<RegexRange>& out) {
    if (!sub_main_002B8190(out, parser.m_token->m_class)) {
        return 2;
    }
    ++parser.m_token;
    return 0;
}

// The inside of a bracket expression, up to its closing bracket. 0 = done, else the error.
extern "C" s32 sub_main_002B4DE4(RegexParser& parser, RegexList<RegexRange>& out) {
    RegexParser& parser_c = parser;
    RegexList<RegexRange>& out_c = out;
    int count = 0;
    for (;;) {
        switch (parser_c.m_token->m_kind) {
        case 0:
            {
                s32 result = ParseCharacters(parser_c, out_c);
                if (result == 0) {
                } else {
                    return result;
                }
                count++;
                break;
            }
        case 4:
            if (count != 0) {
                return 0;
            }
            return 6;
        case 6:
            {
                ++parser_c.m_token;
                if (count == 0) {
                    if (parser_c.m_token->m_kind == 6 || parser_c.m_token->m_kind == 4) {
                        return 6;
                    }
                    break;
                }
                if (parser_c.m_token->m_kind == 6 || parser_c.m_token->m_kind == 4) {
                    break;
                }
                RegexList<RegexRange> part;
                part.SetPool(parser_c.m_pool);
                s32 result = sub_main_002B4DE4(parser_c, part);
                if (result != 0) {
                    s32 result_in = result;
                    return result_in;
                }
                if (!sub_main_002B7CD0(out_c, part)) {
                    return 2;
                }
                break;
            }
        case 5:
            {
                s32 result = ParseHyphen(parser_c, out_c);
                if (result != 0) {
                    return result;
                }
                count++;
                break;
            }
        case 2:
            {
                ++parser_c.m_token;
                s32 result = sub_main_002B4DE4(parser_c, out_c);
                if (result != 0) {
                    return result;
                }
                ++parser_c.m_token;
                break;
            }
        case 3:
            {
                RegexList<RegexRange> part;
                part.SetPool(parser_c.m_pool);
                ++parser_c.m_token;
                s32 result = sub_main_002B4DE4(parser_c, part);
                if (result != 0) {
                    return result;
                }
                ++parser_c.m_token;
                if (!sub_main_002B7964(part) || !sub_main_002B791C(out_c, part)) {
                    return 2;
                }
                break;
            }
        case 7:
            {
                s32 result = ParseClass(parser_c, out_c);
                if (result != 0) {
                    return result;
                }
                count++;
                break;
            }
        case 8:
            {
                {
                    RegexList<RegexRange> part;
                    part.SetPool(parser_c.m_pool);
                    if (!sub_main_002B8190(part, parser_c.m_token->m_class) || !sub_main_002B7964(part) || !sub_main_002B791C(out_c, part)) {
                        return 2;
                    }
                }
                ++parser_c.m_token;
                count++;
                break;
            }
        case 0x12:
            return 5;
        default:
            return 8;
        }
    }
}
