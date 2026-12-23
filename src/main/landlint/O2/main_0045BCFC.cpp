//@flags: O2
//! 0x0045BCFC sub_main_0045BCFC
#include "types.h"
#include "Unk_MainState.h"
#include "Unk_main_vtable_005E079C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void *sub_main_0045BCFC(Unk_main_vtable_005E079C *arg0, s32 arg1) {
    if (arg0->m_4 != -1) {
        sub_00126174(0, 0, 0);
    }
    arg0->m_8 = 0;
    arg0->m_c = 0;
    arg0->m_10 = 0;
    arg0->m_14 = 0;
    arg0->m_18 = 0;
    arg0->m_1c = 0;
    arg0->m_20 = 0;
    arg0->m_4 = arg1;
    arg0->m_24 = 0;
    if (arg1 == -1) {
        sub_00126174(0, 0, 0);
    }
    return &arg0->m_8;
}
