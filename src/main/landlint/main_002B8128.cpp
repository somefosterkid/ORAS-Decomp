//! 0x002B8128 sub_main_002B8128
#include "main/RegexNfa.h"
extern "C" RegexIter<RegexClonePair> sub_main_002B8128(RegexCloneMap& map, RegexIter<RegexState> from) {
    RegexIter<RegexClonePair> it;
    for (it = map.m_pairs.Begin(); it != map.m_pairs.End(); ++it) {
        if (it->m_from == from) break;
    }
    return it;
}
