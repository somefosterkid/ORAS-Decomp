//@flags: noai
//! 0x002B6494 sub_main_002B6494
#include "main/RegexNfa.h"
#include "types.h"

namespace u_002B8190 {
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined4; typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef int code(...); typedef unsigned long long undefined8;
extern "C" s32 sub_main_002B7778(s32, u16, u16);
extern u8 data_005BC684;
extern u8 data_005BEEBC;
extern "C" s32 sub_main_002B8190(s32 arg0, s32 arg1) {
    u8 *r = &data_005BEEBC + arg1 * 8;
    for (s32 i = *(s32 *)(r + 4) + *(s32 *)r - 1; *(s32 *)r <= i; i--) {
        u8 *e = &data_005BC684 + i * 4;
        u8 *e2 = e;
        s32 v = sub_main_002B7778(arg0, *(u16 *)e2, *(u16 *)(e + 2));
        if (v == 0) return v;
    }
    return 1;
}
}
using ::u_002B8190::sub_main_002B8190;

static __forceinline bool AddClass(RegexParser& parser, RegexList<RegexRange>& list) { return sub_main_002B8190(list, parser.m_token->m_class); }

extern "C" s32 sub_main_002B6494(RegexParser& parser, RegexIter<RegexState>& from, RegexIter<RegexState>& out) {
    RegexIter<RegexState> state = sub_main_002B4D7C(parser);
    if (!state.IsNull()) {
        RegexIter<Unk_RingBody> trans;
        trans = f_NodeRing_Insert_0053FF40(from->m_trans);
        if (!trans.IsNull()) {
            Unk_RingBody& body = *trans;
            sub_main_0053FE90(body, state, parser.m_pool);
            if (AddClass(parser, trans->m_ranges) && sub_main_002B7964(trans->m_ranges)) {
                out = state;
                ++parser.m_token;
                return 0;
            }
        }
    }
    return 2;
}
