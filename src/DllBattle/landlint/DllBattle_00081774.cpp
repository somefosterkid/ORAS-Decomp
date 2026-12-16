//! DllBattle:0x00081774 sub_DllBattle_00081774
#include "types.h"
#include "DllBattle/sub_DllBattle_00000578.h"
#include "DllBattle/sub_DllBattle_0005CC30.h"
#include "DllBattle/sub_DllBattle_0005D600.h"
#include "DllBattle/Unk_sub_DllBattle_00081774_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








extern "C" void sub_DllBattle_00081774(s32 arg0, Unk_sub_DllBattle_00081774_Arg1 *arg1) {
    s32 sp0;

    sub_DllBattle_00000578(arg0, &sp0, 1);
    if (arg1->m_190 != 0) {
        if (sp0 != 0) {
            sub_DllBattle_0005CC30(arg1->m_190);
        } else {
            sub_DllBattle_0005D600(arg1->m_190);
        }
    }
}
