//! 0x0033E8D8 sub_main_0033E8D8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_vtable_005DCD38.h"
extern "C" s32 sub_main_0034B2E8(...);
extern "C" s32 sub_main_004C86EC(...);


extern "C" s32 sub_main_0033E8D8(Unk_main_vtable_005DCD38 *arg0, s32 arg1) {
    if ((arg0->m_7c != 0) && (arg0->m_a3 == 0) && (sub_main_004C86EC(arg1, 0x20, 0) != 0)) {
        sub_main_0034B2E8(((s32)arg0->m_10), 0x23);
        return 0;
    }
    return 1;
}
