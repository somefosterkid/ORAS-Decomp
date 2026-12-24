//! 0x002B6550 sub_main_002B6550
#include "main/RegexNfa.h"

static __forceinline bool AddClass(RegexParser& parser, RegexList<RegexRange>& list) { return sub_main_002B8190(list, parser.m_token->m_class); }

extern "C" s32 sub_main_002B6550(RegexParser& parser, RegexIter<RegexState>& out, RegexIter<RegexState>& from) {
    RegexIter<RegexState> state = sub_main_002B4D7C(parser);
    if (!state.IsNull()) {
        RegexIter<Unk_RingBody> trans = f_NodeRing_Insert_0053FF40(from->m_trans);
        if (!trans.IsNull()) {
            sub_main_0053FE90(*trans, state, parser.m_pool);
            if (AddClass(parser, trans->m_ranges)) {
                out = state;
                ++parser.m_token;
                return 0;
            }
        }
    }
    return 2;
}
