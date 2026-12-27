//@flags: fpreg
//! 0x002B35F4 sub_main_002B35F4
#include "types.h"
#include "main/Unk_main_RegexMatch.h"

extern "C" void sub_main_002B328C(Unk_main_MatchState** cursor, s32 flags);
extern "C" s32 sub_main_0056D320(Unk_main_MatchTrans* trans, u16 c);

static __forceinline bool IsSpaceChar(u16 c) {
    switch (c) {
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 0x20:
    case 0x85:
    case 0x2028:
    case 0x2029:
    case 0x3000:
        return true;
    default:
        return false;
    }
}

static __forceinline s32 LineBreakLength(const u16* str) {
    switch (*str) {
    case 0xD:
        if (str[1] == 0xA) return 2;
    case 0xA:
    case 0x85:
    case 0x2028:
    case 0x2029:
        return 1;
    }
    return -1;
}

static __forceinline bool Step(Unk_main_MatchState** cursor, u16 c) {
    Unk_main_MatchState* state = *cursor;
    for (Unk_main_MatchLink* it = state->m_trans.m_next; it != &state->m_trans; it = it->m_next) {
        Unk_main_MatchNode* node = static_cast<Unk_main_MatchNode*>(it);
        Unk_main_MatchTrans* arg1_0 = &node->m_value;
        if (sub_main_0056D320(arg1_0, c)) {
            *cursor = node->m_value.m_target;
            return true;
        }
    }
    return false;
}

extern "C" s8 sub_main_002B35F4(Unk_main_MatchState** cursor, Unk_main_Matcher* matcher, const u16* str) {
    bool prevSpace = true;
    s32 skip = 0;
    Unk_main_Matcher* h1_1 = matcher;
    *cursor = h1_1->m_start;
    sub_main_002B328C(cursor, 0x11);
    while (*str != 0) {
        if (skip <= 0) {
            skip = LineBreakLength(str);
            if (skip != -1) {
                sub_main_002B328C(cursor, 2);
            }
        }
        bool space = IsSpaceChar(*str);
        bool space_self = space;
    s32 teq;
        Unk_main_MatchState** h0 = cursor;
        sub_main_002B328C(h0, (teq = prevSpace ^ (space), teq != 0) ? 4 : 8);
        prevSpace = space_self;
        if (Step(cursor, *str)) {
            return 0;
        } else {
            if ((u8)skip != -1 && --skip == 0) {
                sub_main_002B328C(cursor, 1);
            }
            str++;
        }
    }
    Unk_main_MatchState** h1_0 = cursor;
    sub_main_002B328C(h1_0, (prevSpace ? 8 : 4) | 0x62);
    return (*cursor)->m_2c;
}
