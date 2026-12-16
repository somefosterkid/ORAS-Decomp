#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B40.h"
#include "DllBattle/Unk_DllBattle_vtable_000E4E54.h"
#include "Unk_DllSangoZukan_vtable_00030CB4.h"

void* Zukan_BufferInit(void* mem, u32 a, void* heap);
void Zukan_BufferBind(u32 a, u32 b, void* c);
void* sub_00352478(void* mem);
void sub_00347E48(void* obj, void* heap, void* a, void* host, u32 b, u32 c);
void sub_00352194(void* obj, void* a, u32 b, void* data);
extern u8 data_DllSangoZukan_00037EC0;

// step function of the Zukan list screen: starts the player and advances the step at +0x4C
// step function of the Zukan list screen: starts the player and advances the step at +0x4C
//! DllSangoZukan:0x00008104 f_DllSangoZukan_00008104
void f_DllSangoZukan_00008104(Unk_DllSangoZukan_vtable_00030B40* s) {
    f_DllSangoZukan_000003E8((void*)s->m_ctx->m_30->m_20, 0);
    s->m_48 = 2;
    s->m_unk44->m_b7 = (s->m_unk44->m_b7 & 0xFE) | 1;
    void* p = sub_001235A8(0x10, s->m_heap);
    if (p) {
        p = Zukan_BufferInit(p, 0x200, s->m_heap);
    }
    s->m_199c = p;
    Unk_ZukanCtx34* c34 = s->m_ctx->m_34;
    Zukan_BufferBind(c34->m_slots[c34->m_e0], 0x76, p);
    void* q = sub_001235A8(0x74, s->m_heap);
    if (q) {
        q = sub_00352478(q);
    }
    s->m_1990 = (Unk_ZukanPlayer*)q;
    Unk_DllSangoZukan_Context* c = s->m_ctx;
    sub_00347E48(q, s->m_heap, s->m_unk14, c->m_host, c->m_1c->m_50, c->m_0);
    sub_00352194(s->m_1990, s->m_unk0c, 1, &data_DllSangoZukan_00037EC0);
    s->m_1990->vf4(0);
    s->m_1998 = 0;
    s->m_4c = 10;
}
