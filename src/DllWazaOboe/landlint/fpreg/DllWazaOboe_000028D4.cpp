//@flags: fpreg
//! DllWazaOboe:0x000028D4 _ZN31Unk_DllWazaOboe_vtable_000079AC10SetupSceneEv
#include "types.h"
#include "DllKawaigari/KgScene.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_000079AC.h"
#include "main/Unk_Rec64.h"
#include "proto/sub_0014E380.h"
extern "C" {
void sub_DllWazaOboe_00000570(Unk_main_vtable_005DDF40 *scene, u32 gfx, const KgSceneDesc *desc, u32 flags);
void sub_DllWazaOboe_00000578(Unk_main_vtable_005DDF40 *scene, u32 device, u32 gfx, Unk_main_vtable_005DE154 *shader, s32 a);
void sub_DllWazaOboe_00000580(Unk_main_vtable_005DDF40 *scene, Unk_main_0037858C *camera, s32 b);
void sub_DllWazaOboe_00000588(Unk_main_vtable_005DDF40 *scene, u32 a);
void sub_DllWazaOboe_00000590(Unk_main_vtable_005DDF40 *scene);
void *sub_DllWazaOboe_00000398(void *game);
void *sub_DllWazaOboe_00000598(void *work);
u32 sub_DllWazaOboe_000005A0(void *work, u32 i);
Unk_Rec64 *sub_DllWazaOboe_000005A8(void *table, u32 i);
s32 sub_DllWazaOboe_000005B0(Unk_Rec64 *rec);
void sub_DllWazaOboe_000005B8(Unk_main_vtable_005DDF40 *scene, u32 device, u32 gfx, s32 n, KgTargetDesc *a, KgTargetDesc *b, s32 c);
void sub_DllWazaOboe_000005C0(KgStencilDesc *d);
void sub_DllWazaOboe_000005C8(Unk_main_vtable_005DDF40 *scene, u32 device, u32 gfx, KgStencilDesc *d, void *work, s32 f);
void sub_DllWazaOboe_000005D0(Unk_main_vtable_005DDF40 *scene, f32 r, f32 g, f32 b, f32 a);
void sub_DllWazaOboe_000005D8(Unk_main_vtable_005DDF40 *scene, u32 a);
}
void Unk_DllWazaOboe_vtable_000079AC::SetupScene()
{
    u32 device = m_c;
    u32 gfx = m_10;
    KgSceneDesc desc;
    desc.m_0 = 8;
    desc.m_38 = 4;
    sub_DllWazaOboe_00000570(m_20, gfx, &desc, 0);
    sub_DllWazaOboe_00000578(m_20, device, gfx, m_24, -1);
    sub_DllWazaOboe_00000580(m_20, m_28, 0);
    sub_DllWazaOboe_00000588(m_20, 0xf1);
    sub_DllWazaOboe_00000590(m_20);
    m_20->vf2();
    void *work = sub_DllWazaOboe_00000398(sub_0014E380());
    void *table = sub_DllWazaOboe_00000598(work);
    Unk_Rec64 *rec = sub_DllWazaOboe_000005A8(table, sub_DllWazaOboe_000005A0(work, 1));
    KgTargetDesc target;
    target.m_20 = sub_DllWazaOboe_000005B0(rec);
    target.m_18 = 0x30000;
    target.m_44 = 1;
    sub_DllWazaOboe_000005B8(m_20, device, gfx, 1, 0, &target, 0);
    KgStencilDesc stencil;
    sub_DllWazaOboe_000005C0(&stencil);
    stencil.m_c = 0;
    stencil.m_0 = 2;
    stencil.m_8 = 5;
    stencil.m_4 = 1;
    sub_DllWazaOboe_000005C8(m_20, device, gfx, &stencil, work, 0);
    sub_DllWazaOboe_000005D0(m_20, 0.4f, 0.4f, 0.4f, 0.0f);
    sub_DllWazaOboe_000005D8(m_20, 1);
}
