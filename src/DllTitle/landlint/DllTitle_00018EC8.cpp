//! DllTitle:0x00018EC8 sub_DllTitle_00018EC8
#include "types.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F394.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllTitle_00018EC8(Unk_DllTitle_vtable_0001F394 *arg0, u8 *arg1, s32 arg2) {
    if (arg2 != 0) {
        arg0->m_14 = *arg1++;
        if (--arg2 != 0) {
            arg0->m_18 = *arg1;
            return 2;
        }
    }
    return -1;
}
