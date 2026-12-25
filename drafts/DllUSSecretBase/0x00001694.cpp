//! DllUSSecretBase:0x00001694 sub_DllUSSecretBase_00001694
#include "types.h"
#include "DllUSSecretBase/SecretBaseGrid.h"
#include "proto/sub_DllUSSecretBase_000001B0.h"
#include "proto/sub_DllUSSecretBase_0000894C.h"
#include "proto/sub_DllUSSecretBase_00008A48.h"

extern "C" {
Unk_SBPiece *sub_DllUSSecretBase_000001E0(void *mem);
Unk_SBPiece *sub_DllUSSecretBase_000001E8(void *mem);
Unk_SBPiece *sub_DllUSSecretBase_00000218(void *mem);
void sub_DllUSSecretBase_000030E4(Unk_SBNode *node, Unk_main_Heap *heap, void *a, void *b, const Unk_SBResList *list);
extern const u16 data_DllUSSecretBase_00011002[3];
}

static inline void SetMode(Unk_SBGrid *g, u32 v)
{
    if (!g->m_9c) {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        return;
    }
    g->m_08 = v;
    g->m_9c->vf16(v);
    g->m_9c->vf18(g->m_08);
    sub_DllUSSecretBase_00008A48(g);
}

extern "C" void sub_DllUSSecretBase_00001694(Unk_SBGrid *self, Unk_main_Heap *heap, void *a, void *b, const Unk_SBResList *list)
{
    Unk_SBModelDesc desc[2];
    desc[1].m_0 = 4;
    desc[1].m_4 = 0;
    desc[0].m_0 = 3;
    desc[0].m_4 = 0;
    void *mem = sub_DllUSSecretBase_000001C8(0x17c, heap);
    if (mem) {
        mem = sub_DllUSSecretBase_000001E0(mem);
    }
    Unk_SBPiece *model = (Unk_SBPiece *)mem;
    self->m_9c = model;
    const Unk_SBResList * list_in_2 = list;
    const s32 &k_5 = 0;
    const s32 kept1 = 1;
    model->vf65(a, b, list_in_2->Find(kept1), k_5, &desc[0]);
    Unk_SBPiece **p = self->m_a8;
    for (u32 i = 0; i < 3; i++, p++) {
        void *m = sub_DllUSSecretBase_000001C8(0x1c, heap);
        *p = m ? sub_DllUSSecretBase_000001E8(m) : 0;
        const Unk_SBResList * list_in = list_in_2;
        (*p)->vf3(a, b, list_in->Find(data_DllUSSecretBase_00011002[i]), 0);
    }
    void *m0 = sub_DllUSSecretBase_000001C8(0x10, heap);
    Unk_SBGrid * self_in_2 = self;
    self_in_2->m_a0 = m0 ? sub_DllUSSecretBase_00000218(m0) : 0;
    self_in_2->m_a0->vf3(a, b, list_in_2->Find(2), 0);
    void *m4 = sub_DllUSSecretBase_000001C8(0x1c, heap);
    self_in_2->m_a4 = m4 ? sub_DllUSSecretBase_000001E8(m4) : 0;
    self_in_2->m_a4->vf3(a, b, list_in_2->Find(0), 0);
    const s32 &k = 0;
    const s32 &k_2 = 0;
    const s32 &k_3 = -2;
    const s32 &k_4 = kept1;
    self_in_2->m_9c->vf66(b, self_in_2->m_a0, k, k_2, k_3, k_4);
    self_in_2->m_9c->vf66(b, self_in_2->m_a4, 0, kept1, -2, kept1);
    const s32 &k_6 = kept1;
    self_in_2->m_9c->vf66(b, self_in_2->m_a8[0], 0, 2, k_6, kept1);
    Unk_SBGrid * self_in = self_in_2;
    for (u32 i = 0; i < 5; i++) {
        for (u32 j = 0; j < 5; j++) {
            Unk_SBNode *n = new (heap) Unk_SBNode(3);
            sub_DllUSSecretBase_000030E4(n, heap, a, b, list_in_2);
            self_in->m_38[i][j] = n;
        }
    }
    self_in->m_34 = kept1;
    self_in->m_36 = kept1;
    sub_DllUSSecretBase_00008A48(self_in);
    sub_DllUSSecretBase_0000894C(self_in);
    f32 frame = self_in->m_9c->vf52(2);
    for (u32 i = 0; i < self_in->m_36; i++) {
        for (u32 j = 0; j < self_in->m_34; j++) {
            self_in->m_38[i][j]->m_34->vf51(0, frame);
        }
    }
    SetMode(self_in, 0);
}
