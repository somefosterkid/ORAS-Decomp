#ifndef MAIN_REGEXDFA_H
#define MAIN_REGEXDFA_H

#include "Unk_NodeRing.h"

// The automaton walked by the search at 0x002B32E0 (roles read from the code).
struct RegexDfaState;

struct RegexDfaTrans {
    RegexIter<RegexDfaState> m_to;  // followed by the condition read by 0x0056D320
};

struct RegexDfaState {
    RegexList<RegexDfaTrans> m_trans;
    u8 unk_C[0x18];
    u8 m_accept;
};

#endif
