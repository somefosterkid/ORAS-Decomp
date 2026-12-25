//! 0x002B56A0 sub_main_002B56A0
#include "main/RegexNfa.h"

// Repeats a part between the token's two bounds. 0 = done, 2 = out of nodes.
extern "C" s32 sub_main_002B56A0(RegexParser& parser, RegexIter<RegexState>& out, RegexIter<RegexState> start,
                                 RegexIter<RegexState> end) {
    RegexIter<RegexState> exit = sub_main_002B4D7C(parser);
    if (exit.IsNull()) return 2;
    RegexIter<RegexState> last = end;
    for (u32 i = 1; i < parser.m_token->m_max; ++i) {
        RegexCloneMap map(parser.m_states, parser.m_pool);
        RegexIter<RegexState> first;
        if (!sub_main_002B7F00(map, first, RegexIter<RegexState>(start.m_link), end)) return 2;
        RegexNode<Unk_RingBody>* link = last->m_trans.Allocate();
        if (!link) return 2;
        last->m_trans.Link(link);
        sub_main_0053FE64(link->m_value, RegexIter<RegexState>(first.m_link));
        RegexIter<RegexClonePair> pair = sub_main_002B8128(map, end);
        last = pair->m_to;
        if (i + 1 >= parser.m_token->m_value) {
        RegexIter<Unk_RingBody> link = last->m_trans.PushBack();
        if (link.IsNull()) return 2;
        sub_main_0053FE64(*link, exit);
        }
    }
    if (parser.m_token->m_value == 0) {
        RegexIter<Unk_RingBody> skip = f_NodeRing_Insert_0053FF40(start->m_trans);
        if (skip.IsNull()) return 2;
        sub_main_0053FE64(*skip, RegexIter<RegexState>(exit.m_link));
    }
    if (parser.m_token->m_value <= 1 && parser.m_token->m_max != 0) {
        RegexIter<Unk_RingBody> leave = f_NodeRing_Insert_0053FF40(end->m_trans);
        if (leave.IsNull()) return 2;
        sub_main_0053FE64(*leave, RegexIter<RegexState>(exit.m_link));
    }
    out = exit;
    ++parser.m_token;
    return 0;
}
