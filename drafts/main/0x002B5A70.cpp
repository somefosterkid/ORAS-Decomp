//! 0x002B5A70 sub_main_002B5A70
#include "main/RegexNfa.h"

// Repeats a part at least as often as the token says. 0 = done, 2 = out of nodes.
extern "C" s32 sub_main_002B5A70(RegexParser& parser, RegexIter<RegexState>& out, RegexIter<RegexState> start,
                                 RegexIter<RegexState> end) {
    if (parser.m_token->m_value == 0) {
        RegexIter<Unk_RingBody> back = f_NodeRing_Insert_0053FF40(end->m_trans);
        if (back.IsNull()) return 2;
        sub_main_0053FE64(*back, start);
        out = end;
    } else {
        RegexIter<RegexState> loop = start;
        RegexIter<RegexState> last = end;
        for (int i = 1; i < parser.m_token->m_value; i++) {
            RegexCloneMap map(parser.m_states, parser.m_pool);
            RegexIter<RegexState> first;
            if (!sub_main_002B7F00(map, first, start, end)) return 2;
            Unk_RingBody* step = last->m_trans.Append();
            if (!step) return 2;
            sub_main_0053FE64(*step, first);
            loop = first;
            last = sub_main_002B8128(map, end)->m_to;
        }
        RegexIter<Unk_RingBody> back = f_NodeRing_Insert_0053FF40(last->m_trans);
        if (back.IsNull()) return 2;
        sub_main_0053FE64(*back, loop);
          RegexIter<RegexState> exit = last;
        out = last;
    }
    ++parser.m_token;
    return 0;
}
