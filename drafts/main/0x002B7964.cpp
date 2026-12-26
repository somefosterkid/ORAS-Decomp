//! 0x002B7964 sub_main_002B7964
#include "main/RegexNfa.h"

// Turns the sorted list into the characters it does not hold; false when the pool is full.
//! 0x002B7964 sub_main_002B7964
extern "C" bool sub_main_002B7964(RegexList<RegexRange>& list) {
    RegexList<RegexRange>& list_c2 = list;
    RegexList<RegexRange>& list_c = list_c2;
    if (list_c.Begin() == list_c.End()) {
        RegexIter<RegexRange> all = list_c.PushBack();
        if (all.IsNull()) {
            return false;
        }
        all->Set(0, 0xFFFF);
    } else if (list_c.Size() == 1 && (list_c.Begin()->m_lo | list_c.Begin()->m_hi) == 0) {
        list_c.Erase(list_c.Begin());
    } else {
        RegexList<RegexRange> rest;
        rest.SetPool(list_c.m_pool);
        RegexIter<RegexRange> it = list_c.Begin();
        if (it->m_lo != 0) {
            RegexIter<RegexRange> gap = rest.PushBack();
            if (gap.IsNull()) {
                return false;
            }
            gap->Set(0, it->m_lo - 1);
        }
        for (;;) {
            RegexIter<RegexRange> next = it;
            ++next;
            if (next == list_c.End()) {
                break;
            }
            RegexIter<RegexRange> gap = rest.PushBack();
            if (gap.IsNull()) {
                return false;
            }
            u16* p_lo80 = &next->m_lo;
            u32 h0 = (*((u16 *) (&(*p_lo80)))) - 1;
            gap->Set(it->m_hi + 1, h0);
            it = next;
        }
        if (it->m_hi != 0xFFFF) {
            RegexIter<RegexRange> gap = rest.PushBack();
            if (gap.IsNull()) {
                return false;
            }
            gap->Set(it->m_hi + 1, 0xFFFF);
        }
        list_c.Take(rest);
    }
    return true;
}
