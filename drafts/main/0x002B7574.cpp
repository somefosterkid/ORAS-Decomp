//! 0x002B7574 sub_main_002B7574
#include "main/RegexNfa.h"

// Takes the ranges of the other list out of the list; false when the pool is full.
static void G6H_2B7574_253(RegexIter <RegexRange>& a);
static void G6H_2B7574_211(RegexIter <RegexRange> a);
//! 0x002B7574 sub_main_002B7574
extern "C" bool sub_main_002B7574(RegexList<RegexRange>& list, RegexList<RegexRange>& other) {
    RegexIter<RegexRange> a = list.Begin();
    RegexIter<RegexRange> b ;
    b = other.Begin();
    for (;;) {
          if (a == list.End() && b == other.End()) return true;
        const RegexRange &rb = *b;
        u16 aHi;
        u16 bHi;
        
        const RegexRange &ra = *a;
        u16 aLo = ra.m_lo;
        u16 bLo;
        bLo = rb.m_lo;
        aHi = ra.m_hi;
        bHi = rb.m_hi;
        if (bLo == aLo) {
            if (aHi <= bHi) {
                a = list.Erase(a);
            } else {
                a->m_lo = bHi + 1;
                ++b;
            }
        } else if (aLo < bLo) {
            if (aHi < bLo) {
                G6H_2B7574_211(a);
            } else {
                s16 bLo_t49 = bLo;
                a->m_hi = bLo_t49 - 1;
                if (bHi >= aHi) {
                    ++a;
                } else {
                    ++a;
                    a = list.Insert(a);
                    if (a.IsNull()) return false;
                    a->Set(bHi + 1, aHi);
                    ++b;
                }
            }
        } else if (aLo > bHi) {
            ++b;
        } else if (bHi >= (int)aHi) {
            
            a = list.Erase(a);
        } else {
            a->m_lo = bHi + 1;
        }
    }
}
static void G6H_2B7574_253(RegexIter <RegexRange>& a) { ++a; }

static void G6H_2B7574_211(RegexIter <RegexRange> a) { G6H_2B7574_253(a); }

