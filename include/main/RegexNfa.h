#ifndef MAIN_REGEXNFA_H
#define MAIN_REGEXNFA_H

#include "Unk_NodeRing.h"

// Types of the regular expression compiler at 0x002B32E0-0x002B84F4 (roles read from the code).

struct RegexState {
    RegexState() : m_index(0) {}

    // A transition that needs no character; false when the pool is full.
    inline bool Join(const RegexIter<RegexState>& target);

    RegexList<Unk_RingBody> m_trans;
    u32 m_index;
};

struct RegexToken {
    u8 m_kind;
    union {
        u16 m_value;  // the character, or the lower bound of a repeat
        u8 m_class;
    };
    u16 m_max;    // the upper bound of a repeat
};

struct RegexParser {
    RegexIter<RegexToken> m_token;
    RegexList<RegexState> m_states;
    u32 m_10;
    RegexPool* m_pool;
};

// The other forms of a character (up to three, 0 ends them).
struct RegexCaseRecord {
    u16 m_char;
    u16 m_forms[3];
};

struct RegexClonePair {
    RegexIter<RegexState> m_from;
    RegexIter<RegexState> m_to;
};

// Copies the part of the automaton between two states; remembers which state became which.
struct RegexCloneMap {
    RegexCloneMap(RegexList<RegexState>& states, RegexPool* pool);

    RegexIter<RegexClonePair> Find(RegexIter<RegexState> from) {
        RegexIter<RegexClonePair> it = m_pairs.Begin();
        for (; it != m_pairs.End(); ++it) {
            if (it->m_from == from) break;
        }
        return it;
    }

    RegexList<RegexClonePair> m_pairs;
    RegexList<RegexState>* m_states;
    RegexPool* m_pool;
};

extern "C" {
RegexIter<RegexState> sub_main_002B4D7C(RegexParser& parser);
s32 sub_main_002B59E8(RegexParser& parser, RegexList<RegexRange>& out, u16 c);
s32 sub_main_002B4DE4(RegexParser& parser, RegexList<RegexRange>& out);
bool sub_main_002B7778(RegexList<RegexRange>& list, u16 lo, u16 hi);
bool sub_main_002B791C(RegexList<RegexRange>& list, RegexList<RegexRange>& other);
bool sub_main_002B7964(RegexList<RegexRange>& list);
bool sub_main_002B7CD0(RegexList<RegexRange>& list, RegexList<RegexRange>& other);
bool sub_main_002B8190(RegexList<RegexRange>& list, u8 kind);
const RegexCaseRecord* sub_main_002B7EA4(u16 c);
bool sub_main_002B7F00(RegexCloneMap& map, RegexIter<RegexState>& out, RegexIter<RegexState> from,
                       RegexIter<RegexState> to);
RegexIter<RegexClonePair> sub_main_002B8128(RegexCloneMap& map, RegexIter<RegexState> from);
bool sub_main_0053FD18(Unk_RingBody& to, const Unk_RingBody& from, RegexIter<RegexState> target, RegexPool* pool);
void sub_main_0053FE64(Unk_RingBody& body, RegexIter<RegexState> target);
void sub_main_0053FE90(Unk_RingBody& body, RegexIter<RegexState> target, RegexPool* pool);
void sub_main_0053FEA8(Unk_RingBody& body, RegexIter<RegexState> target, u16 c);
}

inline bool RegexState::Join(const RegexIter<RegexState>& target) {
    RegexNode<Unk_RingBody>* node = m_trans.Allocate();
    if (!node) return false;
    m_trans.Link(node);
    sub_main_0053FE64(node->m_value, target);
    return true;
}

#endif
