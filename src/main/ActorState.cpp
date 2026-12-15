#include "Unk_ActorState.h"

static u32 Bit6(Unk_ActorInfo* i)
{
    return (i->m_1e & 0x40) >> 6;
}

//! 0x004025C4 Unk_ActorState::SyncHandle
void Unk_ActorState::SyncHandle(Unk_ActorCtx* ctx)
{
    if (!ctx) {
        return;
    }
    bool done = false;
    if (m_a0) {
        if (ctx->m_1d4) {
            sub_0019C8C0();
        }
        if (m_c9 == 3) {
            done = true;
            void* h = 0;
            if (m_a0) {
                h = sub_003B63DC(m_a0, 0);
            }
            if (h) {
                m_c6 = sub_00153310(h);
                m_c8 = sub_001532D8(h);
            } else {
                sub_00126174(0, 0, 0);
            }
        }
    }
    if (ctx->m_174 && !done) {
        sub_0019C8A0(ctx->m_174, 1, 0);
    }
}

//! 0x00402670 Unk_ActorState::Tick
void Unk_ActorState::Tick(Unk_ActorCtx* ctx)
{
    m_38++;
    if (m_38 > m_cc) {
        m_38 = m_cc;
    }
    if (!m_a0) {
        u32 tmp = m_34;
        u32 n = tmp + 1;
        if (!(m_d0 > n)) {
            n = 0;
            if (sub_0048AF80(100) < m_d4
                && Bit6(sub_004D85F8(ctx->m_1c->m_28, 0))
                && sub_0019C8C8(ctx->m_48->m_104, ctx)
                && sub_0012FE90(m_d8, 0xAB1)) {
                sub_0019C8D0(ctx->m_48->m_1d4);
            }
        }
        u32 tmp2 = n;
        m_34 = tmp2;
    }
}
