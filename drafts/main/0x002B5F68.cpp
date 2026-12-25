//! 0x002B5F68 sub_main_002B5F68
#include "main/RegexNfa.h"
extern "C" RegexIter<Unk_RingBody> sub_main_0053FF40(RegexList<Unk_RingBody>& list);
extern "C" s32 sub_main_002B5F68(RegexIter<RegexToken>& token, RegexIter<RegexState>& to, RegexIter<RegexState>& out, RegexIter<RegexState>& from) {
    RegexIter<Unk_RingBody> body = sub_main_0053FF40(from->m_trans);
    if (body.IsNull()) {
        return 2;
    }
    sub_main_0053FE64(*body, to);
    out = to;
    ++token;
    return 0;
}
