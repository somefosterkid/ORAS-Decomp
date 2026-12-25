//@flags: fpreg
//! 0x003C10F4 sub_main_003C10F4
#include "types.h"
#include "main/Unk_JointChain_003C10F4.h"
static __forceinline u32 GetCount(const Unk_ChainOwner003C10F4 *o) { return o->m_14b; }
extern "C" void sub_main_003C10F4(Unk_ChainOwner003C10F4 *owner, s32 on, f32 time) {
    Unk_Chain003C10F4 *chain = owner->m_d8;
    if (chain != 0) {
        if (on) {
            for (s32 i = 0; i < owner->m_14b; i++, chain++) {
                chain->Switch(on, time);
            }
        } else {
            for (u32 i = 0; i < GetCount(owner); i++) {
                chain[i].Stop();
            }
        }
    }
}
