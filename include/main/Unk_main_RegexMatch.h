#ifndef MAIN_UNK_MAIN_REGEXMATCH_H
#define MAIN_UNK_MAIN_REGEXMATCH_H
#include "types.h"
// Objects walked by the matcher at 0x002B35F4 (roles read from the code).
struct Unk_main_MatchState;
struct Unk_main_MatchLink {
    Unk_main_MatchLink* m_prev;
    Unk_main_MatchLink* m_next;
};
struct Unk_main_MatchTrans {
    Unk_main_MatchState* m_target;
};
struct Unk_main_MatchNode : Unk_main_MatchLink {
    Unk_main_MatchTrans m_value;
};
struct Unk_main_MatchState {
    u8 unk_00[0x8];
    Unk_main_MatchLink m_trans;
    u8 unk_10[0x1C];
    s8 m_2c;
};
struct Unk_main_Matcher {
    u32 unk_00;
    Unk_main_MatchState* m_start;
};
#endif
