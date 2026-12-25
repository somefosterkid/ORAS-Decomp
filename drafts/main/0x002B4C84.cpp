//@flags: fpreg
//! 0x002B4C84 sub_main_002B4C84
#include "main/RegexNfa.h"

// Parts with their repeats, one after the other, up to a token that starts none.
extern "C" s32 sub_main_002B4C84(RegexParser& parser, RegexIter<RegexState>& end, RegexIter<RegexState> start) {
    RegexParser::AtomHandler* atoms = data_0062BA5C.m_atoms;
    RegexParser::RepeatHandler* repeats = data_0062BA5C.m_repeats;
    RegexIter<RegexState> next;
    RegexIter<RegexState> last;
    for (;;) {
        const u8 atom = parser.m_token->m_kind;
        s32 result = (parser.*atoms[atom])(last, RegexIter<RegexState>(start.m_link));
        if (result == 1) break;
        if (result != 0) return result;
        u32 repeat = parser.m_token->m_kind;
        result = (parser.*repeats[repeat])(next, RegexIter<RegexState>(start.m_link), last);
        if (result != 1 && result != 0) return result;
        start = next;
    }
    end = start;
    return 0;
}
