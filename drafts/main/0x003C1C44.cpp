//! 0x003C1C44 sub_main_003C1C44
#include "types.h"
#include "main/Unk_JointChain_003C10F4.h"
static __forceinline void Sw(Unk_Chain003C10F4 *c, u8 on, f32 time) {
c->m_14 = time; c->m_21 = 0; if (on) { c->m_21 = 1; } else if (c->m_c != 0) { c->m_18 = 0.0f; c->m_1c = 1.0f / time; } c->m_c = on; c->m_22 = 0;
}

extern "C" void sub_main_003C1C44(Unk_ChainOwner003C10F4 *owner, f32 time) {
    Unk_ChainOwner003C10F4 *owner_c = owner;
    Unk_Chain003C10F4 *chain = owner_c->m_d8;
    if (chain != 0) {
        for (s32 i = 0; i < owner_c->m_14b; i++, chain++) {
            Sw(chain, 0, time);
        }
    }
}
