//! 0x004E703C sub_main_004E703C
#include "types.h"
#include "Unk_ActorState.h"
#include "main/sub_main_004E8B78.h"
#include "main/Unk_sub_main_004E703C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" s32 sub_main_004E703C(Unk_sub_main_004E703C_Arg0 *arg0) {
    if (arg0->m_24 != 0) {
        return sub_main_004E8B78(arg0->m_24);
    }
    sub_00126174(0, 0, 0);
    return 0;
}
