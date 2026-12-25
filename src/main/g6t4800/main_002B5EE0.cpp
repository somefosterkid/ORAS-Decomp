//! 0x002B5EE0 sub_main_002B5EE0
#include "types.h"
#include "main/RegexNfa.h"

// the part from start to end may be skipped back: an empty transition from end to start
extern "C" s32 sub_main_002B5EE0(RegexParser& parser, RegexIter<RegexState>& out, RegexIter<RegexState> start,
                                 RegexIter<RegexState> end) {
    RegexIter<Unk_RingBody> trans = f_NodeRing_Insert_0053FF40(end->m_trans);
    if (trans.IsNull()) {
        return 2;
    }
    sub_main_0053FE64(*trans, start);
    out.m_link = end.m_link;
    ++parser.m_token;
    return 0;
}
