//@flags: fpreg
//! 0x002B4954 sub_main_002B4954
#include "main/RegexNfa.h"

extern "C" u32 sub_main_001003E8(const u16* s);

static __forceinline s32 MatchAll(RegexText& text, RegexIter<RegexToken> first, u32 count) {
    return text.m_len == count && sub_main_002B489C(text, RegexIter<RegexToken>(first.m_link), 0, count) ? 1 : 2;
}

static __forceinline s32 MatchHead(RegexText& text, RegexIter<RegexToken> first, u32 count) {
    return text.m_len < count || !sub_main_002B489C(text, RegexIter<RegexToken>(first.m_link), 0, count) ? 2 : 1;
}

static __forceinline s32 MatchTail(RegexText& text, RegexIter<RegexToken> first, u32 count) {
    return text.m_len >= count && sub_main_002B489C(text, RegexIter<RegexToken>(first.m_link), text.m_len - count, count) ? 1 : 2;
}

static __forceinline s32 MatchAnywhere(RegexText& text, RegexIter<RegexToken> first, u32 count) {
    for (u32 pos = 0; pos + count <= text.m_len; ++pos) {
        if (sub_main_002B489C(text, RegexIter<RegexToken>(first.m_link), pos, count)) return 1;
    }
    return 2;
}

// Patterns that need no automaton: plain characters, with '.*' or an anchor before and behind them.
// 0 = the pattern is of another kind, 1 = the text matches, 2 = it does not.
extern "C" s32 sub_main_002B4954(RegexText& text, const RegexList<RegexToken>& tokens, const u16* str) {
    text.m_str = str;
    text.m_len = sub_main_001003E8(str);
    RegexIter<RegexToken> it = tokens.Begin();
    const u32 len = text.m_len;
    switch (it->m_kind) {
    case 7: {
        if (it->m_class != 0) return 0;
        ++it;
        if (it->m_kind != 0xC) return 0;
        ++it;
        RegexIter<RegexToken> first = it;
        u32 count = 0;
        u8 kind;
        while ((kind = it->m_kind) == 0) {
            ++it;
            ++count;
        }
        switch (kind) {
        case 7:
        if (count == 0) return 0;
        if (it->m_class != 0) return 0;
        ++it;
        if (it->m_kind != 0xC) return 0;
        ++it;
        if (it->m_kind != 0x12) return 0;
        const u32 n = count;
        u32 pos = 0;
        while (pos + n <= text.m_len) {
            if (sub_main_002B489C(text, first, pos, n)) return 1;
            ++pos;
        }
        return 2;
        case 0x12:
        if (count == 0) return 0;
        return MatchTail(text, first, count);
        }
        return 0;
    }
    case 0x11: {
        if (it->m_class != 0) return 0;
        ++it;
        RegexIter<RegexToken> first = it;
        u32 count = 0;
        u8 kind;
        while ((kind = it->m_kind) == 0) {
            ++it;
            ++count;
        }
        switch (kind) {
        case 0x11:
        if (count == 0) return 0;
        if (it->m_class != 1) return 0;
        ++it;
        if (it->m_kind != 0x12) return 0;
        return MatchAll(text, first, count);
        case 0x12:
        if (count == 0) return 0;
        return MatchAll(text, first, count);
        }
        return 0;
    }
    case 0: {
        RegexIter<RegexToken> first = it;
        u32 count = 1;
        ++it;
        u8 kind;
        while ((kind = it->m_kind) == 0) {
            ++it;
            ++count;
        }
        switch (kind) {
        case 7:
        if (it->m_class != 0) return 0;
        ++it;
        if (it->m_kind != 0xC) return 0;
        ++it;
        if (it->m_kind != 0x12) return 0;
        return MatchHead(text, first, count);
        case 0x11:
        if (it->m_class != 1) return 0;
        ++it;
        if (it->m_kind != 0x12) return 0;
        return MatchAll(text, first, count);
        case 0x12:
        return MatchAll(text, first, count);
        }
        return 0;
    }
    }
    return 0;
}
