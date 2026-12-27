//@flags: fpreg
//! DllUSSecretBase:0x00001694 sub_DllUSSecretBase_00001694
#include "types.h"
#include "DllUSSecretBase/SecretBaseGrid.h"
#include "proto/sub_DllUSSecretBase_000001B0.h"
#include "proto/sub_DllUSSecretBase_0000894C.h"
#include "proto/sub_DllUSSecretBase_00008A48.h"

extern "C" Unk_SBPiece *sub_DllUSSecretBase_000001E0(void *mem);
extern "C" Unk_SBPiece *sub_DllUSSecretBase_000001E8(void *mem);
extern "C" Unk_SBPiece *sub_DllUSSecretBase_00000218(void *mem);
extern "C" void sub_DllUSSecretBase_000030E4(Unk_SBNode *node, Unk_main_Heap *heap, void *a, void *b, const Unk_SBResList *list);
extern "C" const u16 data_DllUSSecretBase_00011002[];

static __forceinline void SetDesc(Unk_SBModelDesc &d, s32 type, s32 value)
{
    d.m_0 = type;
    d.m_4 = value;
}

static __forceinline void Resize(Unk_SBGrid *grid, u16 width, u16 height)
{
    grid->m_34 = width;
    grid->m_36 = height;
    sub_DllUSSecretBase_00008A48(grid);
    sub_DllUSSecretBase_0000894C(grid);
    f32 frame = grid->m_9c->vf52(2);
    for (u32 i = 0; i < grid->m_36; i++) {
        for (u32 j = 0; j < grid->m_34; j++) {
            grid->m_38[i][j]->m_34->vf51(0, frame);
        }
    }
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

static inline void Part_DllUSSecretBase_00001694(Unk_SBGrid *self, Unk_main_Heap *heap) {
    void *m4 = sub_DllUSSecretBase_000001C8(0x1c, heap);
    self->m_a4 = m4 ? sub_DllUSSecretBase_000001E8(m4) : 0;
}
extern "C" void sub_DllUSSecretBase_00001694(Unk_SBGrid *self, Unk_main_Heap *heap, void *a, void *b, const Unk_SBResList *list)
{
    Unk_SBGrid *self_s = self;
    const Unk_SBResList * list_self = list;
    s32 kept2 = 4;
    const s32 type = kept2;
    s32 kept1 = 1;
    s32 one = kept1;
    Unk_SBModelDesc desc[2];
    SetDesc(desc[1], 4, 0);
    SetDesc(desc[0], type, 0);
    void *mem = sub_DllUSSecretBase_000001C8(0x17c, heap);
    void *mem_in1 = mem;
    Unk_SBPiece *model = mem ? sub_DllUSSecretBase_000001E0(mem_in1) : 0;
    self->m_9c = model;
    model->vf65(a, b, list->Find(kept1), 0, &desc[0]);
    Unk_SBPiece **p = self->m_a8;
    for (u32 i = 0; i < 3; i++, p++) {
        void *m = sub_DllUSSecretBase_000001C8(0x1c, heap);
        *p = m ? sub_DllUSSecretBase_000001E8(m) : 0;
        (*p)->vf3(a, b, list_self->Find(data_DllUSSecretBase_00011002[i]), 0);
    }
    void *m0 = sub_DllUSSecretBase_000001C8(0x10, heap);
    self->m_a0 = m0 ? sub_DllUSSecretBase_00000218(m0) : 0;
    self->m_a0->vf3(a, b, list->Find(2), 0);
    Part_DllUSSecretBase_00001694(self, heap);
    self->m_a4->vf3(a, b, list->Find(0), 0);
    self->m_9c->vf66(b, self->m_a0, 0, 0, -2, one);
    self->m_9c->vf66(b, self->m_a4, 0, one, -2, one);
    self->m_9c->vf66(b, self->m_a8[0], 0, 2, -2, one);
    for (u32 i = 0; i < 5; i++) {
        for (u32 j = 0; j < 5; j++) {
            Unk_SBNode *n = new (heap) Unk_SBNode(kept2);
            sub_DllUSSecretBase_000030E4(n, heap, a, b, list);
            self->m_38[i][j] = n;
        }
    }
    Resize(self, kept1, kept1);
    SetMode(self_s, 0);
}
