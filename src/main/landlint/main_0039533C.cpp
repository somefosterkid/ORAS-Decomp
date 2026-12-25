//! 0x0039533C sub_main_0039533C
#include "types.h"
#include "main/Unk_0039533C.h"
static __forceinline void Free(Unk_0039533C_Entry *e) {
    if (e->m_5) {
        if (e->m_0) {
            e->m_0->Release();
            e->m_0 = 0;
        }
        e->m_5 = 0;
    }
}
static __forceinline void Step(Unk_0039533C_Table *t, u32 i) {
    if (t->m_0[i].m_5) {
        if (t->m_0[i].m_4 <= 0) {
            Free(&t->m_0[i]);
        } else {
            t->m_0[i].m_4--;
        }
    }
}
extern "C" void sub_main_0039533C(Unk_0039533C *self) {
    Unk_0039533C_Table *t = self->m_64;
    for (u32 i = 0; i < t->m_4; i++) {
        Step(t, i);
    }
}
