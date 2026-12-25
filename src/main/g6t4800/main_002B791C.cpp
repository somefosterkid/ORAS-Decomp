//! 0x002B791C sub_main_002B791C
#include "types.h"
#include "main/RegexNfa.h"

extern "C" bool sub_main_002B791C(RegexList<RegexRange>& list, RegexList<RegexRange>& other) {
    for (RegexIter<RegexRange> it = other.Begin(), end = other.End(); it != end; ++it) {
        if (!sub_main_002B7778(list, it->m_lo, it->m_hi)) {
            return false;
        }
    }
    return true;
}
