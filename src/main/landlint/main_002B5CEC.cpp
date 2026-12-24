//! 0x002B5CEC sub_main_002B5CEC
#include "main/RegexNfa.h"

extern "C" s32 sub_main_002B5CEC(RegexParser& parser, RegexIter<RegexState>& out, RegexIter<RegexState>& from) {
    RegexIter<RegexState> state = sub_main_002B4D7C(parser);
    if (!state.IsNull()) {
        RegexIter<Unk_RingBody> trans = f_NodeRing_Insert_0053FF40(from->m_trans);
        if (!trans.IsNull()) {
            sub_main_0053FE90(*trans, state, parser.m_pool);
            ++parser.m_token;
            s32 result = sub_main_002B4DE4(parser, trans->m_ranges);
            if (result != 0) return result;
            out = state;
            ++parser.m_token;
            return 0;
        }
    }
    return 2;
}
