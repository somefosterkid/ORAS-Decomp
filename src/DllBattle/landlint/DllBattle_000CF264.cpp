//! DllBattle:0x000CF264 sub_DllBattle_000CF264
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000CF264_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00001EE8(int, float);

extern "C" void sub_DllBattle_000CF264(Unk_sub_DllBattle_000CF264_Arg0 *arg0) {
    sub_DllBattle_00001EE8(0x14, 0.85f);
    arg0->m_C = 0.85f;
}
