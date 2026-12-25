//@flags: fpreg
//! DllBattle:0x0001D92C sub_DllBattle_0001D92C
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/sub_DllBattle_0001FBD4.h"

//softfp-evidence: 0x0001D92C loads its float argument from the caller stack (vldr s16, [sp, #0x28])
extern "C" __softfp void sub_DllBattle_0001D92C(BtlServerFlow *flow, u32 arg1, u32 arg2, s32 arg3, f32 arg4) {
    Unk_DllBattle_PokeParam *poke = flow->m_8->GetMember(arg1);
    Unk_DllBattle_PokeParam *other = flow->m_8->GetMember(arg2);
    sub_DllBattle_0001FBD4(flow, poke, other, arg3, arg4);
}
