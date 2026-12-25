//! 0x002B328C sub_main_002B328C
#include "types.h"
#include "main/RegexNfa.h"

extern "C" void sub_main_002B328C(RegexIter<RegexState> &regexIter, s32 value) {
    RegexIter<RegexState> target = regexIter;
    for (;;) {
        RegexIter<Unk_RingBody> regexIter2 = target->m_trans.End();
        RegexIter<Unk_RingBody> count = target->m_trans.Begin();
        if (count == regexIter2) {
            break;
        }
        for (;;) {
            u8 *ptr = &count->m_kind;  // needed for the match
            if ((*ptr) == 4 && value & (1 << count->m_class)) {
                break;
            }
            ++count;
            if (count == regexIter2) {
                return;
            }
        }
        target = count->m_target;
        regexIter = target;
    }
}
