//! 0x004C4E48 sub_main_004C4E48
#include "types.h"
#include "main/Unk_main_struct_004C4E48.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s16 sub_main_004C4E48(Unk_main_struct_004C4E48 *arg0) {
    s16 end, cur;
    cur = arg0->m_e;
    end = arg0->m_c;
    if (cur == end) return 1;
    s16 step = arg0->m_12;
    if (step == 0) return step;
    if (step > 0) {
        if (cur <= end) return 1;
    } else {
        if (cur >= end) return 1;
    }
    return 0;
}
