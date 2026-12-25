//! 0x002B5FD0 sub_main_002B5FD0
#include "main/RegexNfa.h"

// Repeats a part exactly as often as the token says. 0 = done, 2 = out of nodes.
extern "C" s32 sub_main_002B5FD0(RegexParser& parser, RegexIter<RegexState>& out, RegexIter<RegexState> start,
                                 RegexIter<RegexState> end) {
    if (parser.m_token->m_value == 0) {
        RegexList<Unk_RingBody>& trans = start->m_trans;
        trans.EraseAll();
        RegexIter<Unk_RingBody> skip = f_NodeRing_Insert_0053FF40(trans);
        if (skip.IsNull()) return 2;
        sub_main_0053FE64(*skip, end);
        out = end;
    } else {
        RegexIter<RegexState> last = end;
        for (int i = 1; i < parser.m_token->m_value; i++) {
            RegexCloneMap map(parser.m_states, parser.m_pool);
            RegexIter<RegexState> first;
            if (!sub_main_002B7F00(map, first, start, end)) return 2;
            RegexIter<Unk_RingBody> step = last->m_trans.PushBack();
            if (step.IsNull()) return 2;
            sub_main_0053FE64(*step, first);
            last = sub_main_002B8128(map, end)->m_to;
        }
        out = last;
    }
    ++parser.m_token;
    return 0;
}
