//! 0x002B6390 sub_main_002B6390
#include "types.h"
#include "main/RegexNfa.h"

extern "C" s32 sub_main_002B6390(RegexParser& parser, RegexIter<RegexState>& end, RegexIter<RegexState> start) {
    ++parser.m_token;
    ++parser.m_depth;
    s32 result = sub_main_002B5438(parser, end, start);
    if (result != 0) return result;
    if (parser.m_token->m_kind != 0xA) return 3;
    --parser.m_depth;
    ++parser.m_token;
    return 0;
}
