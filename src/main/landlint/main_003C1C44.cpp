//! 0x003C1C44 sub_main_003C1C44
#include "types.h"
#include "main/Unk_JointChain_003C10F4.h"
static __forceinline void Sw(Unk_Chain003C10F4 *c, u8 on, f32 time) {
c->m_14 = time; c->m_21 = 0; if (on) { c->m_21 = 1; } else if (c->m_c != 0) { c->m_18 = 0.0f; c->m_1c = 1.0f / time; } c->m_c = on; c->m_22 = 0;
}

//! 0x003C1C44 sub_main_003C1C44
extern "C" void sub_main_003C1C44(Unk_ChainOwner003C10F4 *owner, f32 time) {
    f32 time2 = time;  // needed for the match
    Unk_ChainOwner003C10F4*owner2 = owner;  // needed for the match
    Unk_ChainOwner003C10F4 *owner3 = owner2;  // needed for the match
    Unk_Chain003C10F4* v_d873 = owner3->m_d8;
    Unk_Chain003C10F4 * * p_d850_t4 = &v_d873;
    Unk_Chain003C10F4 *chain = (*p_d850_t4);
    if (chain != 0) {
        for (s32 i = 0; owner3->m_14b > i; i++, chain++) {
            Sw(chain, 0, time2);
        }
    }
}
