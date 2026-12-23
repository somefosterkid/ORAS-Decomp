//! DllTitle:0x0001248C sub_DllTitle_0001248C
#include "types.h"
#include "DllTitle/Unk_DllTitle_struct_0001248C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllTitle/Unk_DllTitle_Pool.h"


extern "C" Unk_DllTitle_Alloc data_DllTitle_00022D78;
extern "C" void sub_DllTitle_0001248C(Unk_DllTitle_struct_0001248C *arg0) {
    if ((data_DllTitle_00022D78.release != 0) && (arg0 != 0)) {
        Unk_DllTitle_struct_0001248C *arg0_s = arg0;
        if (arg0_s->m_4 != 0) {
            ((s32 (*)()) data_DllTitle_00022D78.release)();
        }
        ((s32 (*)(s32)) data_DllTitle_00022D78.release)(arg0_s->m_0);
        ((s32 (*)(u8 *)) data_DllTitle_00022D78.release)((u8 *)(arg0_s));
    }
}
