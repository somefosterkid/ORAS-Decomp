//! 0x004C2514 sub_main_004C2514
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_vtable_005DC848.h"

extern "C" s32 sub_main_004C2514(Unk_main_vtable_005DC848 *arg0) {
    if ((arg0->m_11d != 0) || ((arg0->m_98 != 0) && ((u32) arg0->m_1c0 >= 3U))) {
        return 1;
    }
    return 0;
}
