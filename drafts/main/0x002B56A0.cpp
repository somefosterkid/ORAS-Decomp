//! 0x002B56A0 sub_main_002B56A0
#include "types.h"
#include "main/Unk_ListNode_002B8170.h"
#include "main/RegexNfa.h"

extern "C" RegexIter<RegexState> sub_main_002B4D7C(RegexParser& parser);
extern "C" bool sub_main_002B7F00(RegexCloneMap& map, RegexIter<RegexState>& out, RegexIter<RegexState> from, RegexIter<RegexState> to);
extern "C" RegexIter<RegexClonePair> sub_main_002B8128(RegexCloneMap& map, RegexIter<RegexState> from);
extern "C" void sub_main_0053FE64(Unk_RingBody& body, RegexIter<RegexState> target);
extern "C" void sub_main_002B8170(Unk_ListNode_002B8170 *n, void *a, void *b);
extern "C" void *sub_main_002B829C(RegexPool *pool, u32 slots);

extern "C" s32 sub_main_002B56A0(RegexParser& parser, RegexIter<RegexState>& out, RegexIter<RegexState> start,
                                 RegexIter<RegexState> end) {
    RegexIter<RegexState> exit = sub_main_002B4D7C(parser);
    if (!(exit.IsNull())) {
    } else {
        return 2;
    }
    RegexIter<RegexState> last = end;
    for (u32 i = 1; i < parser.m_token->m_max; ++i) {
        RegexCloneMap map(parser.m_states, parser.m_pool);
        RegexIter<RegexState> first;
        if (!sub_main_002B7F00(map, first, RegexIter<RegexState>(start.m_link), end)) {
            return 2;
        }
        RegexNode<Unk_RingBody>* link = last->m_trans.Allocate();
        if (!link) {
            return 2;
        } else {
            last->m_trans.Link(link);
        }
        sub_main_0053FE64(link->m_value, RegexIter<RegexState>(first.m_link));
        RegexIter<RegexClonePair> pair = sub_main_002B8128(map, end);
        last = pair->m_to;
        if (i + 1 >= parser.m_token->m_value) {
            RegexIter<Unk_RingBody> tail = last->m_trans.PushBack();
            if (tail.IsNull()) {
                return 2;
            }
            sub_main_0053FE64(*tail, exit);
        }
    }
    if (parser.m_token->m_value == 0) {
        RegexIter<Unk_RingBody> skip = f_NodeRing_Insert_0053FF40(end->m_trans);
        if (skip.IsNull()) {
            s32 h0 = 2;
            return h0;
        }
        sub_main_0053FE64(*skip, RegexIter<RegexState>(exit.m_link));
    }
    if (!(parser.m_token->m_value <= 1) || parser.m_token->m_max == 0) {
        out = exit;
    } else {
        RegexIter<Unk_RingBody> leave = f_NodeRing_Insert_0053FF40(end->m_trans);
        if (leave.IsNull()) {
            return 2;
        }
        sub_main_0053FE64(*leave, RegexIter<RegexState>(exit.m_link));
        out = exit;
    }
    ++parser.m_token;
    return 0;
}
