//@flags: fpreg
//! DllHeading:0x00001D2C sub_DllHeading_00001D2C
#include "types.h"
#include "DllHeading/Unk_DllHeading_this_00001D2C.h"
#include "main/Unk_Rec64.h"

extern "C" {
void sub_DllHeading_000002A0(Unk_main_vtable_005DDCC8 *scene, KgGfx *gfx, const KgSceneDesc *desc, u32 flags);
void sub_DllHeading_000002A8(Unk_main_vtable_005DDCC8 *scene, u32 a);
void sub_DllHeading_000002B0(Unk_main_vtable_005DDCC8 *scene);
void sub_DllHeading_000002B8(Unk_main_vtable_005DDCC8 *scene, s32 a, void *b);
void sub_DllHeading_000002C0(Unk_main_vtable_005DDCC8 *scene, void *a, s32 b);
KgWork *sub_DllHeading_000002C8(void *sys);
void *sub_DllHeading_000002D0(KgWork *work);
u32 sub_DllHeading_000002D8(KgWork *work, u32 i);
Unk_Rec64 *sub_DllHeading_000002E0(void *table, u32 i);
s32 sub_DllHeading_000002E8(Unk_Rec64 *rec);
void sub_DllHeading_000002F0(Unk_main_vtable_005DDCC8 *scene, KgApp *app, KgGfx *gfx, s32 n, KgTargetDesc *a, KgTargetDesc *b, s32 c);
void sub_DllHeading_000002F8(KgStencilDesc *d);
void sub_DllHeading_00000300(Unk_main_vtable_005DDCC8 *scene, KgApp *app, KgGfx *gfx, KgStencilDesc *d, KgWork *w, s32 f);
void sub_DllHeading_00000308(Unk_main_vtable_005DDCC8 *scene, KgApp *app, KgGfx *gfx, KgWork *w);
void sub_DllHeading_00000310(Unk_main_vtable_005DDCC8 *scene, f32 r, f32 g, f32 b, f32 a);
void sub_DllHeading_00000318(Unk_main_vtable_005DDCC8 *scene, u32 a);
}

extern "C" void sub_DllHeading_00001D2C(Unk_DllHeading_this_00001D2C *self) {
    KgApp *app = self->m_4->m_8;
    KgGfx *gfx = self->m_4->m_c;
    KgSceneHeapDesc heapDesc;
    KgLensDesc lens;
    KgSceneDesc desc;
    desc.m_38 = 3;
    desc.m_4 = 0x10;
    desc.m_0 = 8;
    desc.m_28 = &lens;
    desc.m_34 = &heapDesc;
    sub_DllHeading_000002A0(self->m_AC, gfx, &desc, 0);
    sub_DllHeading_000002A8(self->m_AC, 0xf1);
    sub_DllHeading_000002B0(self->m_AC);
    self->m_AC->vf2();
    sub_DllHeading_000002B8(self->m_AC, 0, self->m_B0);
    sub_DllHeading_000002C0(self->m_AC, self->m_B0, 0);
    KgWork *work = sub_DllHeading_000002C8(self->m_4->m_10);
    void *tex = sub_DllHeading_000002D0(work);
    Unk_Rec64 *rec = sub_DllHeading_000002E0(tex, sub_DllHeading_000002D8(work, 1));
    KgTargetDesc target;
    target.m_20 = sub_DllHeading_000002E8(rec);
    target.m_18 = 0x30000;
    target.m_44 = 1;
    sub_DllHeading_000002F0(self->m_AC, app, gfx, 2, &target, &target, 0);
    KgStencilDesc stencil;
    sub_DllHeading_000002F8(&stencil);
    stencil.m_c = 0;
    stencil.m_0 = 1;
    stencil.m_8 = 5;
    stencil.m_4 = 1;
    sub_DllHeading_00000300(self->m_AC, app, gfx, &stencil, work, 0);
    sub_DllHeading_00000308(self->m_AC, app, gfx, work);
    sub_DllHeading_00000310(self->m_AC, 0.4f, 0.4f, 0.4f, 0.0f);
    sub_DllHeading_00000318(self->m_AC, 1);
}
