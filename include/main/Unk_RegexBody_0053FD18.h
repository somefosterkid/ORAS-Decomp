#ifndef MAIN_UNK_REGEXBODY_0053FD18_H
#define MAIN_UNK_REGEXBODY_0053FD18_H
#include "types.h"
#include "Unk_NodeRing.h"
struct RegexState;
// A transition of the regular expression automaton: target state, kind, then a character, a class or a range list.
struct Unk_RegexBody_0053FD18 {
    RegexIter<RegexState> m_target;
    u8 m_kind;
    union {
        u16 m_char;
        u8 m_class;
    };
    RegexList<RegexRange> m_ranges;
};
#endif
