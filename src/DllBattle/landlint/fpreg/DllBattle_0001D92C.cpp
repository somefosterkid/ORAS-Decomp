//@flags: fpreg
//! DllBattle:0x0001D92C sub_DllBattle_0001D92C
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/sub_DllBattle_0001FBD4.h"

//softfp-evidence: 0x0001D92C loads its float argument from the caller stack (vldr s16, [sp, #0x28])
extern "C" __softfp void sub_DllBattle_0001D92C(BtlServerFlow *flow, u32 id, u32 id2, s32 value, f32 value2) {
    Unk_DllBattle_PokeParam *poke = flow->m_8->GetMember(id);
    Unk_DllBattle_PokeParam *other = flow->m_8->GetMember(id2);
    sub_DllBattle_0001FBD4(flow, poke, other, value, value2);
}
