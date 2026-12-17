//! DllBattleVideoSave:0x000011F0 sub_DllBattleVideoSave_000011F0
#include "types.h"
#include "DllBattleVideoSave/sub_DllBattleVideoSave_00001200.h"
#include "DllBattleVideoSave/Unk_sub_DllBattleVideoSave_000011F0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_DllBattleVideoSave_000011F0 (initial). */

// the function after this one (a tail call the linker made a NOP)

extern "C" s32 sub_DllBattleVideoSave_000011F0(Unk_sub_DllBattleVideoSave_000011F0_Arg0 *arg0) {
    return sub_DllBattleVideoSave_00001200(arg0->m_38, 0, 1);
}
