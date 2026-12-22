//! 0x002B4D7C sub_main_002B4D7C
#include "main/RegexNfa.h"

extern "C" RegexIter<RegexState> sub_main_002B4D7C(RegexParser& parser) {
    RegexIter<RegexState> state = parser.m_states.PushBack();
    if (!state.IsNull()) state->m_trans.SetPool(parser.m_pool);
    return state;
}
