//! 0x002B65F8 sub_main_002B65F8
#include "types.h"
#include "main/RegexNfa.h"

extern "C" s32 sub_main_002B65F8(RegexParser& parser, RegexPool* pool, const RegexList<RegexToken>& tokens) {
    parser.m_token = tokens.Begin();
    parser.m_states.SetPool(pool);
    parser.m_pool = pool;
    RegexIter<RegexState> start = parser.m_states.PushBack();
    if (start.IsNull()) return 2;
    start->m_trans.SetPool(parser.m_pool);
    s32 result = sub_main_002B5438(parser, parser.m_10, start);
    if (result != 0) return result;
    u32 index = 0;
    for (RegexIter<RegexState> it = parser.m_states.Begin(), last = parser.m_states.End(); it != last; ++it) {
        it->m_index = index++;
    }
    return 0;
}
