//! 0x002B7778 sub_main_002B7778
#include "main/RegexNfa.h"

// Adds one range to the sorted list and joins what it touches; false when the pool is full.
extern "C" bool sub_main_002B7778(RegexList<RegexRange>& list, u16 lo, u16 hi) {
    bool joined = false;
    for (RegexIter<RegexRange> it = list.Begin(); it != list.End();) {
        u16 curLo = it->m_lo;
        {
            u16 curHi = it->m_hi;
            if (curLo <= lo && hi <= curHi) {
                return true;
            }
            u16 curHi_in = curHi;
            if (lo <= curLo && curHi_in <= hi) {
                it = list.Erase(it);
                continue;
            }
            if ((curLo <= lo && lo <= curHi) || (curHi != 0xFFFF && curHi + 1 == lo)) {
                joined = true;
                it->m_hi = hi;
            } else if ((curLo <= hi && hi <= curHi) || (lo != 0xFFFF && hi + 1 == curLo)) {
                if (!joined) {
                    it->m_lo = lo;
                      return true;
                } else {
                    it = list.Erase(it);
                    RegexIter<RegexRange>(it.m_link->m_prev)->m_hi = curHi;
                }
                return true;
            } else if (hi < curLo) {
                if (joined) {
                    return true;
                }
                RegexIter<RegexRange> added = list.Insert(it);
                if (added.IsNull()) {
                    return false;
                }
                added->Set(lo, hi);
                return true;
            }
        }
        ++it;
    }
    if (joined) {
        return true;
    }
    RegexIter<RegexRange> added = list.PushBack();
    if (added.IsNull()) {
        return false;
    }
    added->Set(lo, hi);
    return true;
}
