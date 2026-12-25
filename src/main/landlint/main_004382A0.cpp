//! 0x004382A0 sub_main_004382A0
#include "types.h"
#include "Unk_ActorState.h"
#include "main/sub_main_00435C68.h"
#include "main/Unk_sub_main_004382A0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" void sub_main_004382A0(Unk_sub_main_004382A0_Arg0 *arg0, void *arg1) {
    if ((arg0->m_18 != 0) || (sub_00126174(0, 0, 0), (arg0->m_18 != 0))) {
        sub_main_00435C68(arg0->m_18, arg1);
    }
}
