//@flags: fpreg
//! DllPuzzle:0x0000AB04 sub_DllPuzzle_0000AB04
#include "types.h"
#include "DllBackGround/Unk_DllBackGround_struct_00000660.h"
struct Unk_DllSangoZukan_29CF4_Source;
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F530.h"
#include "main/Unk_main_flow_002F4240_A2.h"
struct Unk_DllSangoZukan_29CF4_Model;

extern "C" {
Unk_DllPuzzle_vtable_0000F530 * sub_DllPuzzle_00005354(Unk_DllPuzzle_vtable_0000F530 *self, s32 arg1);
void sub_DllPuzzle_00000A48(Unk_DllBackGround_struct_00000660 *a0, Unk_DllSangoZukan_29CF4_Source *a1, Unk_main_flow_002F4240_A2 *a2);
void *sub_DllPuzzle_000002C8(void *handle);
void sub_DllPuzzle_000005B8(Unk_DllSangoZukan_29CF4_Model *a, void *heap, Unk_DllSangoZukan_29CF4_Source *c, Unk_main_flow_002F4240_A2 *d, u32 e, s32 f, u32 g);
void sub_DllPuzzle_000051D0(Unk_DllPuzzle_vtable_0000F530 *self);
void sub_DllPuzzle_0000513C(PuzzlePartD4 *part);
void sub_DllPuzzle_00000A50(Unk_DllBackGround_struct_00000660 *a0, Unk_DllSangoZukan_29CF4_Source *a1, Unk_main_flow_002F4240_A2 *a2);
void sub_DllPuzzle_00000A58();
void sub_DllPuzzle_0000437C(Unk_DllPuzzle_vtable_0000F530_Poly *part);
void *sub_DllPuzzle_00000508(void *heap, u32 idx);
void sub_DllPuzzle_00000518(void *a, void *heap, u32 b, void *c, void *d);
s32 sub_DllPuzzle_000006F8(void *a);
u32 sub_DllPuzzle_00000680(void *a);
void sub_DllPuzzle_00000A60(void *a);
}

static inline void DrawBack(PuzzlePartC8 *p) {
    PuzzlePartLayout *w = p->m_8;
    sub_DllPuzzle_00000A48(p->m_10, w->m_34, w->m_3c);
}
static inline void DrawAnim(Unk_DllSangoZukan_29CF4_Model *layout, void *heap, Unk_DllSangoZukan_29CF4_Source *f, Unk_main_flow_002F4240_A2 *an, s32 kind) {
    sub_DllPuzzle_000005B8(layout, heap, f, an, 0, kind, 0);
}
static inline void DrawAnimLayoutLast(void *heap, Unk_DllSangoZukan_29CF4_Source *f, Unk_main_flow_002F4240_A2 *an, Unk_DllSangoZukan_29CF4_Model *layout) {
    sub_DllPuzzle_000005B8(layout, heap, f, an, 0, 0, 0);
}
static inline void DrawMain(PuzzlePartC8 *p) {
    void *heap = sub_DllPuzzle_000002C8(p->m_8->m_14);
    DrawAnimLayoutLast(heap, p->m_8->m_34, p->m_8->m_3c, p->m_c);
}
static inline void DrawSub(PuzzlePartCC *p) {
    if (p->m_cc) {
        DrawAnim(p->m_4->m_30, sub_DllPuzzle_000002C8(p->m_4->m_14), p->m_4->m_34, p->m_4->m_3c, 2);
    }
}
static inline void DrawTop(PuzzlePartD4 *p) {
    Unk_DllSangoZukan_29CF4_Model *layout = p->m_4->m_30;
    void *heap = sub_DllPuzzle_000002C8(p->m_4->m_14);
    Unk_DllSangoZukan_29CF4_Source *field = p->m_4->m_34;
    Unk_main_flow_002F4240_A2 *anim = p->m_4->m_3c;
    if (p->m_c->vf2()) {
        sub_DllPuzzle_000005B8(layout, heap, field, anim, 0, 3, 0);
    }
}
static inline void Finish(Unk_DllPuzzle_vtable_0000F530 *self) {
    sub_DllPuzzle_00000A50(self->m_c8->m_10, self->m_c8->m_8->m_34, self->m_c8->m_8->m_3c);
    sub_DllPuzzle_00000A58();
    sub_DllPuzzle_0000437C(self->m_d0);
}

extern "C" void sub_DllPuzzle_0000AB04(Unk_DllPuzzle_vtable_0000F530 *self) {
    self->m_ad = 1;
    switch (self->m_20) {
    case 4:
        sub_DllPuzzle_00005354(self, 1);
        DrawBack(self->m_c8);
        Unk_DllPuzzle_vtable_0000F530 * h0_1 = self;
        DrawMain(h0_1->m_c8);
        Unk_DllPuzzle_vtable_0000F530 * r_ = sub_DllPuzzle_00005354(self, 0);
        DrawSub(self->m_cc);
        sub_DllPuzzle_000051D0(r_);
        Finish(self);
        break;
    case 5:
        sub_DllPuzzle_00005354(self, 1);
        DrawBack(self->m_c8);
        DrawMain(self->m_c8);
        sub_DllPuzzle_00005354(self, 0);
        DrawSub(self->m_cc);
        sub_DllPuzzle_0000513C(self->m_d4);
        sub_DllPuzzle_000051D0(self);
        DrawTop(self->m_d4);
        Finish(self);
        break;
    case 6:
        sub_DllPuzzle_00005354(self, 1);
        DrawBack(self->m_c8);
        DrawMain(self->m_c8);
        sub_DllPuzzle_00005354(self, 0);
        DrawSub(self->m_cc);
        Unk_DllPuzzle_vtable_0000F530 * h0_0 = self;
        sub_DllPuzzle_0000513C(h0_0->m_d4);
        sub_DllPuzzle_000051D0(self);
        DrawTop(self->m_d4);
        Finish(self);
        break;
    case 7:
        sub_DllPuzzle_00005354(self, 1);
        DrawBack(self->m_c8);
        DrawMain(self->m_c8);
        sub_DllPuzzle_00005354(self, 0);
        {
            PuzzlePartCC *p = self->m_cc;
            if (p->m_cc) {
                DrawAnim(p->m_4->m_30, sub_DllPuzzle_000002C8(p->m_4->m_14), p->m_4->m_34, p->m_4->m_3c, 2);
            }
        }
        sub_DllPuzzle_0000513C(self->m_d4);
        sub_DllPuzzle_000051D0(self);
        DrawTop(self->m_d4);
        Finish(self);
        break;
    }
    {
        PuzzlePartDC *dc = self->m_dc;
        void *heap = sub_DllPuzzle_000002C8(dc->m_c->m_14);
        void *a = sub_DllPuzzle_00000508(heap, 0);
        sub_DllPuzzle_00000518(dc->m_3c, heap, 0, a, sub_DllPuzzle_00000508(heap, 2));
    }
    PuzzlePartD8 *d8 = self->m_d8;
    void *heap = sub_DllPuzzle_000002C8(d8->m_c->m_14);
    void * heap_in = heap;
    sub_DllPuzzle_00000518(d8->m_14, heap_in, 1, sub_DllPuzzle_00000508(heap_in, 1), 0);
    for (u8 i = 0; i < 2; i++) {
        if (sub_DllPuzzle_000006F8(d8->m_30[i]) && !sub_DllPuzzle_00000680(d8->m_28)) {
            sub_DllPuzzle_00000A60(d8->m_38[i]);
        }
    }
}
