//! 0x0034D964 sub_main_0034D964
#include "types.h"
#include "main/sub_main_004C9138.h"
#include "main/sub_main_0014EA9C.h"
#include "main/sub_main_0034D964.h"
#include "main/Unk_main_struct_0034D768.h"
#include "nw/lyt/Pane.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_main_0034D964(Unk_main_struct_0034D768 *arg0, s32 arg1, s32 arg2) {
    nw::lyt::Pane *temp_r0;

    if (arg0->m_8 != 0) {
        temp_r0 = (nw::lyt::Pane *)sub_main_004C9138(arg0->m_8, arg1);
        temp_r0->m_flag = (u8) ((temp_r0->m_flag & 0xFE) | arg2);
        return;
    }
    sub_main_0014EA9C(0, 0, 0);
}
