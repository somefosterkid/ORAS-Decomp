#ifndef MAIN_REGEXDFA_H
#define MAIN_REGEXDFA_H

#include "main/RegexNfa.h"

// The automaton walked by the search at 0x002B32E0, built from the one of RegexNfa.h (roles read from the code).

// A state of the automaton without choices: the set of the states of the first automaton it stands for.
struct RegexDfaState {
    RegexDfaState() : m_pool(0), m_set(0), m_size(0), m_accept(0) {}

    RegexList<Unk_RingBody> m_trans;
    RegexList<Unk_RingBody> m_pending;  // transitions of the set, not yet followed
    RegexPool* m_pool;
    u8* m_set;  // one byte per state of the first automaton
    u32 m_size;
    u8 m_accept;
};

struct RegexDfaBuilder {
    RegexPool* m_pool;
    RegexList<RegexDfaState> m_states;
    u32 m_size;                      // the number of states of the first automaton
    RegexIter<RegexState>* m_table;  // by index
};

extern "C" {
void sub_main_002B67D0(RegexDfaBuilder& builder, u8* set);
RegexIter<RegexDfaState> sub_main_002B66DC(RegexDfaBuilder& builder, u8* set);
void sub_main_0053FCAC(Unk_RingBody& body, RegexIter<RegexDfaState> target, u8 kind);
}

#endif
