//! 0x002B5F68 sub_main_002B5F68
#include "types.h"
#include "main/RegexNfa.h"

extern "C" RegexIter<Unk_RingBody> sub_main_0053FF40(RegexList<Unk_RingBody>& list);

extern "C" s32 sub_main_002B5F68(RegexParser& parser, RegexIter<RegexState>& out, RegexIter<RegexState> end, RegexIter<RegexState> start) {
    RegexIter<Unk_RingBody> body = sub_main_0053FF40(start->m_trans);
    if (body.IsNull()) {
        return 2;
    }
    sub_main_0053FE64(*body, end);
    out.m_link = end.m_link;
    ++parser.m_token;
    return 0;
}
