//! 0x002B7EA4 sub_main_002B7EA4
#include "types.h"
#include "main/RegexNfa.h"
extern const RegexCaseRecord data_0062C6B4[];
const RegexCaseRecord* sub_main_002B7EA4(u16 c) {
    s32 lo = 0;
    s32 hi = 0x575;
    for (;;) {
        s32 mid = lo + (hi - lo) / 2;
if (data_0062C6B4[mid].m_char < c) {
 lo = mid + 1;
 } else if (data_0062C6B4[mid].m_char > c) {
 hi = mid - 1;
 } else {
 return &data_0062C6B4[mid];
 }
        if (lo > hi) {
            return 0;
        }
    }
}
