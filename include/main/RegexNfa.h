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

// The text a pattern is tried on.
struct RegexText {
    const u16* m_str;
    u32 m_len;
};

// Cuts the pattern into tokens. One handler per printable ASCII character, any other character is a literal.
struct RegexLexer {
    typedef s32 (RegexLexer::*Handler)(RegexIter<RegexToken>& token);

    // Reads the token at the position, into the node the handler is given.
    inline s32 ReadToken(RegexIter<RegexToken>& token);

    RegexList<RegexToken> m_tokens;
    const u16* m_str;
    u32 m_pos;
    u32 m_len;
    u32 m_18;
};

struct RegexParser {
    // Reads what starts at the token: its last state goes to end. 0 = read, 1 = nothing starts here, 2 = out of nodes.
    typedef s32 (RegexParser::*AtomHandler)(RegexIter<RegexState>& end, RegexIter<RegexState> start);
    // Applies the repeat at the token to the part between start and end; its last state goes to out.
    typedef s32 (RegexParser::*RepeatHandler)(RegexIter<RegexState>& out, RegexIter<RegexState> start,
                                              RegexIter<RegexState> end);

    RegexIter<RegexToken> m_token;
    RegexList<RegexState> m_states;
    RegexIter<RegexState> m_10;  // the end state
    RegexPool* m_pool;
    u32 m_depth;  // open brackets
};

// The other forms of a character (up to three, 0 ends them).
struct RegexCaseRecord {
    u16 m_char;
    u16 m_forms[3];
};

// The handlers of the parser, by the kind of the token.
struct RegexParserTable {
    RegexParser::AtomHandler m_atoms[19];
    RegexParser::RepeatHandler m_repeats[19];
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

// the named character classes: which ranges of data_005BC684 one class is made of
struct RegexClassRanges {
    s32 m_first;
    s32 m_count;
};

extern "C" {
extern const RegexRange data_005BC684[];
extern const RegexClassRanges data_005BEEBC[];
s32 sub_main_002B5EE0(RegexParser& parser, RegexIter<RegexState>& out, RegexIter<RegexState> start,
                      RegexIter<RegexState> end);
extern RegexParserTable data_0062BA5C;
extern const RegexLexer::Handler data_0062BB8C[];
s32 sub_main_002B4134(RegexLexer& lexer, RegexIter<RegexToken>& token);
s32 sub_main_002B38D4(RegexLexer& lexer, RegexPool* pool, const u16* str, u32 len);
bool sub_main_002B489C(RegexText& text, RegexIter<RegexToken> token, u32 pos, u32 count);
s32 sub_main_002B4954(RegexText& text, const RegexList<RegexToken>& tokens, const u16* str);
RegexIter<RegexState> sub_main_002B4D7C(RegexParser& parser);
s32 sub_main_002B59E8(RegexParser& parser, RegexList<RegexRange>& out, u16 c);
s32 sub_main_002B4DE4(RegexParser& parser, RegexList<RegexRange>& out);
bool sub_main_002B7778(RegexList<RegexRange>& list, u16 lo, u16 hi);
bool sub_main_002B791C(RegexList<RegexRange>& list, RegexList<RegexRange>& other);
bool sub_main_002B7964(RegexList<RegexRange>& list);
bool sub_main_002B7CD0(RegexList<RegexRange>& list, RegexList<RegexRange>& other);
bool sub_main_002B8190(RegexList<RegexRange>& list, u8 kind);
const RegexCaseRecord* sub_main_002B7EA4(u16 c);
s32 sub_main_002B4C84(RegexParser& parser, RegexIter<RegexState>& end, RegexIter<RegexState> start);
s32 sub_main_002B5438(RegexParser& parser, RegexIter<RegexState>& end, RegexIter<RegexState> start);
s32 sub_main_0053FE48(Unk_RingBody& to, const Unk_RingBody& from, RegexPool* pool);
bool sub_main_002B7F00(RegexCloneMap& map, RegexIter<RegexState>& out, RegexIter<RegexState> from,
                       RegexIter<RegexState> to);
RegexIter<RegexClonePair> sub_main_002B8128(RegexCloneMap& map, RegexIter<RegexState> from);
bool sub_main_0053FD18(Unk_RingBody& to, const Unk_RingBody& from, RegexIter<RegexState> target, RegexPool* pool);
void sub_main_0053FE64(Unk_RingBody& body, RegexIter<RegexState> target);
void sub_main_0053FE90(Unk_RingBody& body, RegexIter<RegexState> target, RegexPool* pool);
void sub_main_0053FEA8(Unk_RingBody& body, RegexIter<RegexState> target, u16 c);
}

inline s32 RegexLexer::ReadToken(RegexIter<RegexToken>& token) {
    u32 c = m_str[m_pos];
    if (c >= 0x20 && c <= 0x7e) return (this->*data_0062BB8C[c - 0x20])(token);
    return sub_main_002B4134(*this, token);
}

inline bool RegexState::Join(const RegexIter<RegexState>& target) {
    RegexNode<Unk_RingBody>* node = m_trans.Allocate();
    if (!node) return false;
    m_trans.Link(node);
    sub_main_0053FE64(node->m_value, target);
    return true;
}

#endif
