//! 0x002B5D9C sub_main_002B5D9C
#include "main/RegexNfa.h"
extern "C" s32 sub_main_002B5D9C(RegexParser& parser, RegexIter<RegexState>& out, RegexIter<RegexState> start, RegexIter<RegexState> end) {
    RegexIter<Unk_RingBody> trans = f_NodeRing_Insert_0053FF40(start->m_trans);
    if (trans.IsNull()) {
        return 2;
    }
    sub_main_0053FE64(*trans, end);
    out.m_link = end.m_link;
    ++parser.m_token;
    return 0;
}
