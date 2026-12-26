//@flags: fpreg
//! DllSkyTrip:0x000062A4 sub_DllSkyTrip_000062A4
#include "types.h"
#include <new>
#include "DllSkyTrip/Unk_DllSkyTrip_000062A4_Descs.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DF70.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFA0.h"
#include "main/Unk_Rec64.h"
#include "main/Unk_Rec64Table.h"
#include "Unk_main_vtable_005DECDC.h"
#include "Unk_main_vtable_005E1930.h"

typedef Unk_sub_DllSkyTrip_0000C6AC_Arg0 Unk_Surface;
typedef Unk_DllSkyTrip_vtable_0000DFA0_Poly Unk_View;

extern "C" {
void *sub_DllSkyTrip_00000458(u32 size, Unk_main_vtable_005E1930 *heap);
Unk_Surface *sub_DllSkyTrip_0000C6AC(Unk_Surface *self);
Unk_Surface *sub_DllSkyTrip_00000248(void *p, Unk_Surface *(*ctor)(Unk_Surface *), u32 size, u32 count);
void *sub_DllSkyTrip_00000190(u32 size, Unk_main_vtable_005E1930 *heap);
Unk_View *sub_DllSkyTrip_00000460(void *self, Unk_View *parent, Unk_DllSkyTrip_ViewDesc *desc, s32 a3);
void sub_DllSkyTrip_00000468(Unk_Surface *p);
Unk_Rec64Table *sub_DllSkyTrip_000003F8(Unk_main_vtable_005DECDC *a0);
u32 sub_DllSkyTrip_00000400(Unk_main_vtable_005DECDC *a0, u32 v);
Unk_Rec64 *sub_DllSkyTrip_00000408(Unk_Rec64Table *a, u32 b);
u32 sub_DllSkyTrip_00000470(Unk_Rec64 *a0);
void sub_DllSkyTrip_00000478(Unk_View *view, Unk_View *a1, Unk_View *a2, s32 a3, Unk_DllSkyTrip_TargetDesc *desc, s32 a5, s32 a6);
void *sub_DllSkyTrip_00000288(void *dst, const void *src, u32 size);
void sub_DllSkyTrip_00000480(Unk_DllSkyTrip_PassDesc *d, u32 w, u32 h, u8 flag, f32 f, u32 m_c, u32 m_10, u32 m_14,
    const Vec4 *color, u32 m_2c, u32 m_30, u32 m_34, u32 m_38, const Unk_DllSkyTrip_TexelOffset *offsets, u32 m_40,
    u32 m_44, u32 m_48);
void sub_DllSkyTrip_00000488(Unk_DllSkyTrip_MaterialDesc *d);
void sub_DllSkyTrip_00000490(Unk_View *view, Unk_View *a1, Unk_View *a2, Unk_DllSkyTrip_MaterialDesc *d,
    Unk_main_vtable_005DECDC *a4, u32 a5);
void sub_DllSkyTrip_00000498(Unk_View *view, u32 a1);
void sub_DllSkyTrip_000004A0(Unk_View *view, f32 r, f32 g, f32 b, f32 a);
void sub_DllSkyTrip_0000248C(Unk_DllSkyTrip_vtable_0000DF70 *obj, Unk_main_vtable_005E1930 *heap, Unk_View *view);
void sub_DllSkyTrip_00000188(u32 a, u32 b, u32 c);
void sub_DllSkyTrip_000004A8(Unk_View *view, Unk_DllSkyTrip_vtable_0000DF70_Poly *model);
void sub_DllSkyTrip_000004B0(Unk_View *view, Unk_DllSkyTrip_vtable_0000DF70_Poly *model, s32 a2);
}

extern const Unk_DllSkyTrip_TexelOffset data_DllSkyTrip_0000DB90[9];

static __forceinline f32 SetOffset(Unk_DllSkyTrip_TexelOffset &o, f32 u, f32 v) {
    Unk_DllSkyTrip_Uv t;
    t.x = u;
    t.y = v;
    o.m_uv = t;
}

static __forceinline void Bind(Unk_DllSkyTrip_vtable_0000DF70 *obj, Unk_View *view) {
    if (obj->m_14 == 0 || obj->m_28 != 0) {
        sub_DllSkyTrip_00000188(0, 0, 0);
        return;
    }
    obj->m_28 = view;
    sub_DllSkyTrip_000004A8(view, obj->m_14);
    sub_DllSkyTrip_000004B0(obj->m_28, obj->m_14, 0);
}

static __forceinline void SetClearColor(Unk_View *view, const Unk_DllSkyTrip_Color8 &c, f32 a) {
    sub_DllSkyTrip_000004A0(view, c.m_r * (1.0f / 255.0f), c.m_g * (1.0f / 255.0f), c.m_b * (1.0f / 255.0f), a);
}

static inline void TwinHeld(Unk_DllSkyTrip_MaterialDesc material, int kHeld)
{
    material.m_4 = kHeld;
}

extern "C" void sub_DllSkyTrip_000062A4(Unk_DllSkyTrip_vtable_0000DFA0 *self) {
    Unk_DllSkyTrip_ViewDesc viewDesc;
    Unk_DllSkyTrip_HeapDesc heapDesc;
    Unk_DllSkyTrip_TargetDesc target;
    Unk_DllSkyTrip_MaterialDesc material;
    Vec4 color;
    Unk_DllSkyTrip_PassDesc pass;
    Unk_DllSkyTrip_TexelOffset offsets[9];
    void *mem = sub_DllSkyTrip_00000458(2 * sizeof(Unk_Surface), static_cast<Unk_main_vtable_005E1930 *>(self->m_bc));
    Unk_Surface *surfaces = mem == 0 ? 0 : sub_DllSkyTrip_00000248(mem, sub_DllSkyTrip_0000C6AC, sizeof(Unk_Surface), 2);
    heapDesc.m_0 = 0x80;
    for (s32 i = 0; i < 2; i++) {
        surfaces[i].m_0 = 0xC0;
        surfaces[i].m_30 = 0x80;
        surfaces[i].m_34 = 0x80;
        surfaces[i].m_38 = 0x80;
        surfaces[i].m_14 = 0x10;
        surfaces[i].m_18 = 0x10;
        surfaces[i].m_60 = 0x40;
    }
    viewDesc.m_0 = 0x80;
    viewDesc.m_4 = 0x10;
    viewDesc.m_18 = 0x10;
    viewDesc.m_28 = &heapDesc;
    viewDesc.m_30 = 2;
    viewDesc.m_34 = surfaces;
    viewDesc.m_38 = 8;
    void *p = sub_DllSkyTrip_00000190(0x54, static_cast<Unk_main_vtable_005E1930 *>(self->m_bc));
    Unk_View *view = 0;
    if (p) {
        view = sub_DllSkyTrip_00000460(p, self->m_c8, &viewDesc, 0);
    }
    self->m_d4 = view;
    sub_DllSkyTrip_00000468(surfaces);
    target.Init();
    Unk_Rec64Table *table = sub_DllSkyTrip_000003F8(self->m_144);
    target.m_20 = sub_DllSkyTrip_00000470(sub_DllSkyTrip_00000408(table, sub_DllSkyTrip_00000400(self->m_144, 0)));
    target.m_18 = 0x1;
    target.m_44 = 0;
    sub_DllSkyTrip_00000478(self->m_d4, self->m_c4, self->m_c8, 1, &target, 0, 0x30000);
    sub_DllSkyTrip_00000288(offsets, data_DllSkyTrip_0000DB90, sizeof(offsets));
    f32 r_ = SetOffset(offsets[0], 0.0f, 0.0f);
    SetOffset(offsets[1], r_, 0.0f);
    SetOffset(offsets[2], -0.002f, 0.0f);
    SetOffset(offsets[3], 0.0f, 0.002f);
    SetOffset(offsets[4], 0.0f, -0.002f);
    SetOffset(offsets[5], 0.002f, 0.002f);
    SetOffset(offsets[6], 0.002f, -0.002f);
    SetOffset(offsets[7], -0.002f, 0.002f);
    SetOffset(offsets[8], -0.002f, -0.002f);
    pass.Init();
    color.x = 0.3333f;
    color.y = 0.3333f;
    color.z = 0.3333f;
    color.w = 1.0f;
    sub_DllSkyTrip_00000480(&pass, 0x200, 0x100, 0, 0.3f, 0x30000, 0, 4, &color, 2, 0, 5, 9, offsets, 0, 1, 0x30000);
    sub_DllSkyTrip_00000488(&material);
    TwinHeld(material, 1);
    material.m_0 = 2;
    material.m_8 = 4;
    material.m_c = 1;
    material.m_10 = &pass;
    sub_DllSkyTrip_00000490(self->m_d4, self->m_c4, self->m_c8, &material, self->m_144, 0x20000);
    sub_DllSkyTrip_00000498(self->m_d4, 0);
    static const Unk_DllSkyTrip_Color8 black = { 0, 0, 0, 0xff };
    SetClearColor(self->m_d4, black, 0.0f);
    void *q = sub_DllSkyTrip_00000190(sizeof(Unk_DllSkyTrip_vtable_0000DF70), static_cast<Unk_main_vtable_005E1930 *>(self->m_bc));
    self->m_b4 = ::new (q) Unk_DllSkyTrip_vtable_0000DF70;
    sub_DllSkyTrip_0000248C(self->m_b4, static_cast<Unk_main_vtable_005E1930 *>(self->m_bc), self->m_c4);
    Bind(self->m_b4, self->m_d4);
}
