//! DllBattle:0x00003D2C sub_DllBattle_00003D2C
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_00003D2C_ptr0.h"
#include "DllBattle/Unk_sub_DllBattle_00003D2C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00000230(void);

extern "C" s32 sub_DllBattle_00003D2C(Unk_sub_DllBattle_00003D2C_Arg0 *arg0) {
    if (sub_DllBattle_00000230() != 0) {
        Unk_sub_DllBattle_00003D2C_ptr0 *ptr0 = arg0->m_4;
        ptr0->m_14 = 1;
    }
    return 1;
}
