//@flags: fpreg
//! DllNuts:0x000029CC sub_DllNuts_000029CC
#include "types.h"
#include "DllNuts/Unk_DllNuts_this_000029CC.h"
#include "main/Unk_Rec64.h"
#include "main/Unk_TargetDesc.h"
#include "DllKawaigari/KgScene.h"
#include "DllKawaigari/KgSceneHeap.h"
#include "DllKawaigari/KgState.h"

extern "C" KgWork *sub_DllNuts_000002A0(void *a0);
extern "C" void sub_DllNuts_00000348(Unk_main_vtable_005DDCC8 *scene, KgGfx *gfx, KgSceneDesc *desc, s32 a3);
extern "C" void sub_DllNuts_00000350(Unk_main_vtable_005DDCC8 *scene, u32 v);
extern "C" void sub_DllNuts_00000358(Unk_main_vtable_005DDCC8 *scene);
extern "C" void sub_DllNuts_00000360(Unk_main_vtable_005DDCC8 *scene, s32 a, void *b);
extern "C" void sub_DllNuts_00000368(Unk_main_vtable_005DDCC8 *scene, void *b, s32 c);
extern "C" void *sub_DllNuts_00000370(KgWork *work);
extern "C" u32 sub_DllNuts_00000378(KgWork *work, u32 idx);
extern "C" Unk_Rec64 *sub_DllNuts_00000380(void *tex, u32 idx);
extern "C" void *sub_DllNuts_00000388(Unk_Rec64 *rec);
extern "C" void sub_DllNuts_00000390(Unk_main_vtable_005DDCC8 *scene, KgApp *app, KgGfx *gfx, s32 n,
                                     KgTargetDesc *a, KgTargetDesc *b, s32 c);
extern "C" void sub_DllNuts_00000398(KgStencilDesc *st);
extern "C" void sub_DllNuts_000003A0(Unk_main_vtable_005DDCC8 *scene, KgApp *app, KgGfx *gfx,
                                     KgStencilDesc *st, KgWork *work, s32 c);
extern "C" void sub_DllNuts_000003A8(Unk_main_vtable_005DDCC8 *scene, KgApp *app, KgGfx *gfx, KgWork *work);
extern "C" void sub_DllNuts_000003B0(Unk_main_vtable_005DDCC8 *scene, f32 a, f32 b, f32 c, f32 d);
extern "C" void sub_DllNuts_000003B8(Unk_main_vtable_005DDCC8 *scene, s32 n);

extern "C" void sub_DllNuts_000029CC(Unk_DllNuts_this_000029CC *self)
{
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
    sub_DllNuts_00000348(self->m_94, gfx, &desc, 0);
    sub_DllNuts_00000350(self->m_94, 0xf1);
    sub_DllNuts_00000358(self->m_94);
    self->m_94->vf2();
    sub_DllNuts_00000360(self->m_94, 0, self->m_98);
    sub_DllNuts_00000368(self->m_94, self->m_98, 0);
    KgWork *work = sub_DllNuts_000002A0(self->m_4->m_10);
    void *tex = sub_DllNuts_00000370(work);
    Unk_Rec64 *rec = sub_DllNuts_00000380(tex, sub_DllNuts_00000378(work, 1));
    KgTargetDesc target;
    target.m_20 = (s32)(sub_DllNuts_00000388(rec));
    target.m_18 = 0x30000;
    target.m_44 = 1;
    sub_DllNuts_00000390(self->m_94, app, gfx, 2, &target, &target, 0);
    KgStencilDesc stencil;
    sub_DllNuts_00000398(&stencil);
    stencil.m_c = 0;
    stencil.m_0 = 1;
    stencil.m_8 = 5;
    stencil.m_4 = 1;
    sub_DllNuts_000003A0(self->m_94, app, gfx, &stencil, work, 0);
    sub_DllNuts_000003A8(self->m_94, app, gfx, work);
    sub_DllNuts_000003B0(self->m_94, 0.4f, 0.4f, 0.4f, 0.0f);
    sub_DllNuts_000003B8(self->m_94, 1);
}
