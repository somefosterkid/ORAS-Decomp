//! 0x002B5438 sub_main_002B5438
#include "main/RegexNfa.h"

static __forceinline s32 ReadParts(RegexParser::AtomHandler* atoms, RegexParser::RepeatHandler* repeats, RegexParser& parser, RegexIter<RegexState>& end, RegexIter<RegexState> start) {
    RegexIter<RegexState> next;
    RegexIter<RegexState> last;
    for (;;) {
        const u8& atom = parser.m_token->m_kind;
        s32 result = (parser.*atoms[atom])(last, start);
        if (result == 1) break;
        if (result != 0) return result;
        const u8 repeat = parser.m_token->m_kind;
        result = (parser.*repeats[repeat])(next, start, RegexIter<RegexState>(last.m_link));
        if (result != 1 && result != 0) return result;
        start = next;
    }
    end = start;
    return 0;
}

// Alternatives: every one starts at the same state, their ends are joined to one new state.
extern "C" s32 sub_main_002B5438(RegexParser& parser, RegexIter<RegexState>& end, RegexIter<RegexState> start) {
    RegexIter<RegexState> last;
    s32 result; result = sub_main_002B4C84(parser, last, start);
    if (result != 0) return result;
    if (parser.m_token->m_kind != 1) {
        end = last;
    } else {
    RegexIter<RegexState> exit = parser.m_states.PushBack();
    if (exit.IsNull()) return 2;
    exit->m_trans.SetPool(parser.m_pool);
    if (!last->Join(exit)) return 2;
    RegexParser::AtomHandler* atoms = data_0062BA5C.m_atoms;
    RegexParser::RepeatHandler* repeats = data_0062BA5C.m_repeats;
    while (parser.m_token->m_kind == 1) {
        ++parser.m_token;
        RegexIter<RegexState> from = start;
        result = ReadParts(atoms, repeats, parser, last, from);
        if (result != 0) return result;
    RegexIter<Unk_RingBody> leave = last->m_trans.PushBack();
    if (leave.IsNull()) return 2;
    sub_main_0053FE64(*leave, exit);
    }
    end = exit;
    }
    return 0;
}
