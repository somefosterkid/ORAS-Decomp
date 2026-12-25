//@flags: fpreg
//! DllBattle:0x00038E18 sub_DllBattle_00038E18
#include "DllBattle/BattleSceneSetup.h"
#include "HeapNew.h"

extern "C" {
void sub_DllBattle_0005EAF0(Unk_DllBattle_StopWatch *w);
void sub_DllBattle_0005EA04(Unk_DllBattle_StopWatch *w);
u8 *sub_DllBattle_00000190(void);
Unk_main_vtable_005DECDC *sub_DllBattle_00000218(u8 *a);
void sub_DllBattle_00000E90(Unk_main_vtable_005DECDC *pack, Unk_DllBattle_Obj *gfx);
void sub_DllBattle_00000E98(Unk_main_vtable_005DECDC *pack, u32 a, s32 b, f32 c, f32 d);
void sub_DllBattle_00000EA0(Unk_main_vtable_005DECDC *pack, Unk_DllBattle_Obj *gfx);
void sub_DllBattle_00000EA8(Unk_main_vtable_005DECDC *pack, s8 a);
u32 sub_DllBattle_00000EB0(void *node);
s32 sub_DllBattle_00000EB8(s32 a, s32 b, s32 c);
u32 sub_DllBattle_00000EC0(void *node);
void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
void *sub_DllBattle_000001E8(u32 size, Unk_DllBattle_Gfx *heap);
Unk_DllBattle_Obj80 *sub_DllBattle_00000EC8(void *mem, u8 *data, Unk_DllBattle_Obj *a, Unk_DllBattle_Obj *b);
void sub_DllBattle_00000ED0(Unk_DllBattle_Gfx *a, Unk_DllBattle_Gfx *b);
void sub_DllBattle_00000ED8(void);
u32 sub_DllBattle_00000EE0(Unk_DllBattle_Obj80 *o, u32 a);
void sub_DllBattle_00000EE8(u32 h, u32 a, u32 *b, Unk_DllBattle_LightSet *set);
Unk_main_vtable_005DDA20 *sub_DllBattle_00000EF0(void *mem, Unk_DllBattle_Obj *a, Unk_DllBattle_Obj *b,
                                                 Unk_DllBattle_Desc88 *desc);
void sub_DllBattle_00000568(void *arr, void (*ctor)(void), s32 size, s32 count);
Unk_DllBattle_Gfx *sub_DllBattle_00000EF8(void *mem, Unk_DllBattle_Obj *gfx, Unk_DllBattle_SceneInit *desc, s32 flags);
Unk_main_vtable_005DECDC *sub_DllBattle_00000F00(Unk_main_vtable_005DECDC *pack);
u32 sub_DllBattle_00000F08(Unk_main_vtable_005DECDC *pack, u32 v);
Unk_Rec64 *sub_DllBattle_00000F10(Unk_main_vtable_005DECDC *t, u32 idx);
s32 sub_DllBattle_00000F18(Unk_Rec64 *rec);
void sub_DllBattle_00000F20(Unk_DllBattle_Gfx *view, Unk_DllBattle_Obj *a, Unk_DllBattle_Obj *b, s32 c,
                            KgTargetDesc *desc, s32 e, s32 f);
void sub_DllBattle_00000F28(Unk_DllBattle_StencilInit *desc);
void sub_DllBattle_00000F30(Unk_DllBattle_Gfx *view, Unk_DllBattle_Obj *a, Unk_DllBattle_Obj *b,
                            Unk_DllBattle_StencilInit *desc, Unk_main_vtable_005DECDC *pack, s32 f);
void sub_DllBattle_00000F38(Unk_DllBattle_Gfx *view, f32 r, f32 g, f32 b, f32 a);
void sub_DllBattle_00000F48(u8 *a, f32 v);
void sub_DllBattle_00000D18(Unk_DllBattle_Gfx *view, Unk_main_0037858C *cam, s32 a);
void sub_DllBattle_00000F50(Unk_DllBattle_Gfx *view, Unk_main_0037858C *cam, s32 i);
void *sub_DllBattle_00000CE0(void *mem, s32 a, s32 b, s32 c, s32 d, s32 e);
s32 sub_DllBattle_00000F58(u32 *a, u32 b);
void sub_DllBattle_00000F60(Unk_DllBattle_Obj *o, Unk_DllBattle_Obj *gfx, s32 a, s32 b, s32 c, s32 d);
void sub_DllBattle_00000F68(Unk_DllBattle_Gfx *view, Unk_DllBattle_Obj *a, Unk_DllBattle_Obj *b,
                            Unk_DllBattle_Obj *o, s32 e);
void sub_DllBattle_00000930(Unk_DllBattle_Gfx *view, s32 a);
void sub_DllBattle_00000F70(Unk_DllBattle_Gfx *view);
void *sub_DllBattle_00000600(Unk_DllBattle_Obj *o, Unk_DllBattle_NodeName *name);
u8 *sub_DllBattle_00000608(Unk_DllBattle_Gfx *view, Unk_DllBattle_Gfx *heap, void *node, s32 a);
void sub_DllBattle_00000F78(Unk_DllBattle_Part00394A44 *p);
void sub_DllBattle_00000F80(u8 *state, f32 aspect);
void sub_DllBattle_00000F88(Unk_DllBattle_Gfx *view, s32 i, Unk_main_0037858C *cam);
void sub_DllBattle_00000F90(Unk_DllBattle_Gfx *view, s32 i, s32 a);
void sub_DllBattle_00000F98(Unk_DllBattle_Obj *bg, Unk_DllBattle_BgInit *init);
void sub_DllBattle_00000FA0(Unk_DllBattle_Obj *bg, Unk_DllBattle_BgSlots *slots);
void sub_DllBattle_00000FA8(Unk_DllBattle_ViewPlayer *p, Unk_main_vtable_005DECDC *pack, u32 b, u32 c,
                            Unk_DllBattle_Obj *d, Unk_DllBattle_Obj *e, u32 f, u32 g);
Unk_DllBattle_Gfx * sub_DllBattle_00000FB0(Unk_DllBattle_PrintDesc *desc, u32 a);
Unk_DllBattle_Obj1DC *sub_DllBattle_00000FB8(void *mem);
void sub_DllBattle_00000FC0(Unk_DllBattle_Obj1DC *o, const Vec3 *v);
const Unk_DllBattle_Color * sub_DllBattle_00000FC8(Unk_DllBattle_Obj1DC *o, const Vec3 *v);
void sub_DllBattle_00000FD0(Unk_DllBattle_Obj1DC *o, const Unk_DllBattle_Color *c);
void sub_DllBattle_00000FD8(Unk_DllBattle_Obj1DC *o, const Unk_DllBattle_Color *c);
void sub_DllBattle_00000FE0(Unk_DllBattle_Obj1DC *o, s32 a);
Unk_DllBattle_Obj1D8 *sub_DllBattle_00000FE8(void *mem);
void sub_DllBattle_00000FF0(Unk_DllBattle_Obj1D8 *a, Unk_DllBattle_Obj1DC *b);
void sub_DllBattle_000D065C(void);
void sub_DllBattle_000D0670(void);
}

static __forceinline const f32 *VecPtr(const Vec3 &v) { return &v.x; }

static __forceinline void Call1(Unk_DllBattle_vtable_000E57E0 * a0, Unk_DllBattle_vtable_000E57E0 * a1, s32 a2) { sub_DllBattle_00000F60(a0 ->field_AC, a1 ->field_6C, a2, 0, 0, 0); }
extern "C" void sub_DllBattle_00038E18(Unk_DllBattle_vtable_000E57E0 *self) {
    Unk_DllBattle_SceneLimits limits;
    {
        sub_DllBattle_0005EAF0(&self->m_a40);
        self->field_7C = sub_DllBattle_00000218(sub_DllBattle_00000190());
        sub_DllBattle_00000E90(self->field_7C, self->field_6C);
        if (!(self->vf75())) {
            sub_DllBattle_00000E98(self->field_7C, 0, 0, 1.0f, 1.0f);
        } else {
            sub_DllBattle_00000E98(self->field_7C, 0, 1, 1.0f, 1.0f);
        }
        if (self->field_EC) {
            sub_DllBattle_00000EA0(self->field_7C, self->field_6C);
        }
        sub_DllBattle_00000EA8(self->field_7C, self->field_EC);
        for (s32 i = 0; i < self->field_2C8; i++) {
            Unk_DllBattle_Gfx *p = self->field_100[i];
            if (sub_DllBattle_00000EB0(p->m_b8->field_7C) >= 0x60000 && p->m_bc < 4) {
                p->m_19c = 0x20000;
                p->m_1a0 = sub_DllBattle_00000EB8(0x20000, 0x103, 0x60000);
            } else if (sub_DllBattle_00000EC0(p->m_b8->field_7C) >= 0x60000) {
                p->m_19c = 0x30000;
                p->m_1a0 = sub_DllBattle_00000EB8(0x30000, 0x103, 0x60000);
            } else {
                sub_DllBattle_000003A8(0, 0, 0);
                p->m_1a0 = 0;
            }
            p->m_1a4 = p->m_bc;
        }
        {
            void *mem = sub_DllBattle_000001E8(4, self->field_1C);
            Unk_DllBattle_Obj80 *o;
            if (mem == 0) {
                o = 0;
            } else {
                o = sub_DllBattle_00000EC8(mem, data_DllBattle_000E0BD0, self->field_6C, self->field_6C);
            }
            self->field_80 = o;
        }
        sub_DllBattle_00000ED0(self->field_1C, self->m_20);
        sub_DllBattle_00000ED8();
        {
            Unk_DllBattle_LightSet light = data_0066EDA4[1];
            light.m_0[0].y = -1000.0f;
            light.m_0[2].y = -1000.0f;
            sub_DllBattle_00000EE8(sub_DllBattle_00000EE0(self->field_80, 1), 0, &data_005A46B0, &light);
        }
        {
            Unk_DllBattle_Desc88 desc;
            void *mem = sub_DllBattle_000001E8(0x6c, self->field_1C);
            Unk_main_vtable_005DDA20 *o;
            if (mem == 0) {
                o = 0;
            } else {
                o = sub_DllBattle_00000EF0(mem, self->field_68, self->field_6C, &desc);
            }
            self->field_88 = o;
        }
        {
            Unk_DllBattle_SizeSlot slots[0x3a];
            Unk_DllBattle_Layer layers[2];
            sub_DllBattle_00000568(layers, sub_DllBattle_000D0670, sizeof(Unk_DllBattle_Layer), 2);
            layers[0].m_00 = 0x100;
            layers[0].m_04 = 0x20;
            layers[0].m_0c = 0x100;
            layers[0].m_10 = 0x10;
            layers[0].m_14 = 0x18;
            layers[0].m_18 = 0x18;
            layers[0].m_1c = 8;
            layers[0].m_20 = 0;
            layers[0].m_24 = 0;
            layers[0].m_3c = 0x10;
            layers[0].m_60 = 0x100;
            layers[1].m_00 = 0x100;
            layers[1].m_2c = 0x80;
            layers[1].m_30 = 0x80;
            layers[1].m_34 = 0x80;
            layers[1].m_38 = 0x80;
            layers[1].m_54 = 2000;
            layers[1].m_58 = 1;
            s32 i;
            sub_DllBattle_00000568(slots, sub_DllBattle_000D065C, sizeof(Unk_DllBattle_SizeSlot), 0x3a);
            Unk_DllBattle_SizeSlot base;
            for (i = 0; i < 0x3a; i++) {
                slots[i].m_0 = 0x200;
            }
            for (i = 29; i < 53; i++) {
                slots[i].m_0 = 0x10;
            }
            slots[1].m_0 = 0x20;
            slots[2].m_0 = 0x20;
            slots[5].m_0 = 8;
            slots[6].m_0 = 0x80;
            slots[7].m_0 = 0xc0;
            slots[11].m_0 = 0x20;
            slots[12].m_0 = 0x20;
            slots[15].m_0 = 8;
            slots[16].m_0 = 0x80;
            slots[17].m_0 = 0xc0;
            slots[26].m_0 = 0x20;
            slots[27].m_0 = 0x20;
            slots[28].m_0 = 0x20;
            slots[53].m_0 = 8;
            slots[54].m_0 = 8;
            base.m_0 = 0x100;
            base.m_4 = 1;
            limits.m_0 = 0x10;
            limits.m_4 = 0x11;
            limits.m_8 = 1;
            limits.m_c = 8;
            Unk_DllBattle_SceneInit scene;
            scene.m_0 = 0x10;
            Unk_DllBattle_Gfx *o = 0;
            scene.m_4 = 0x10;
            scene.m_28 = &base;
            scene.m_2c = &limits;
            scene.m_30 = 2;
            scene.m_34 = layers;
            scene.m_38 = 0x3a;
            scene.m_3c = slots;
            void *mem = sub_DllBattle_000001E8(0x54, self->field_1C);
            if (mem != 0) {
                Unk_DllBattle_Obj * arg1_1 = self->field_6C;
                void * arg1_0 = mem;
                o = sub_DllBattle_00000EF8(arg1_0, arg1_1, &scene, 0);
            }
            self->field_1EC = o;
        }
        {
            KgTargetDesc target;
            Unk_main_vtable_005DECDC *t = sub_DllBattle_00000F00(self->field_7C);
            target.m_20 = sub_DllBattle_00000F18(sub_DllBattle_00000F10(t, sub_DllBattle_00000F08(self->field_7C, 0)));
            target.m_18 = 0x30000;
            sub_DllBattle_00000F20(self->field_1EC, self->field_68, self->field_6C, 0x18, &target, 0, 1);
        }
        {
            Unk_DllBattle_StencilInit stencil;
            sub_DllBattle_00000F28(&stencil);
            stencil.m_0 = 0x17;
            stencil.m_c = 0;
            stencil.m_8 = self->m_ed ? 5 : 2;
            stencil.m_4 = 1;
            sub_DllBattle_00000F30(self->field_1EC, self->field_68, self->field_6C, &stencil, self->field_7C, 0);
        }
        sub_DllBattle_00000F38(self->field_1EC, 0.4f, 0.4f, 0.4f, 0.0f);
        self->field_F4 = 0.2f;
        self->field_F8 = 50.0f;
        for (s32 i = 0; i < 2; i++) {
            self->m_208[i].x = 190.0f;
            self->m_208[i].y = 100.0f;
            self->m_208[i].z = 270.0f;
            self->m_238[i].x = -130.0f;
            self->m_238[i].y = 50.0f;
            self->m_238[i].z = -120.0f;
            self->m_1f4[i] = new (reinterpret_cast<Unk_main_Heap *>(self->field_1C)) Unk_main_0037858C;
            self->m_1f4[i]->Setup(self->field_6C, VecPtr(self->m_208[i]), VecPtr(self->m_238[i]), 16.0f, 6000.0f, 0.52359879f, 0.0f, data_005A5704, data_005A5708, data_005A570C);
            if (self->field_EC) {
                self->m_1f4[i]->SetRate(self->field_F4);
                self->m_1f4[i]->m_a4 = self->field_F8;
                sub_DllBattle_00000F48(sub_DllBattle_00000190(), self->field_F4);
            } else {
                self->m_1f4[i]->SetRate(0.0f);
                sub_DllBattle_00000F48(sub_DllBattle_00000190(), 0.0f);
            }
            sub_DllBattle_00000D18(self->field_1EC, self->m_1f4[i], 0);
            sub_DllBattle_00000F50(self->field_1EC, self->m_1f4[i], i);
        }
        self->field_1F0 = self->m_1f4[0];
        {
            Unk_main_0037858C *cam;
            cam = new (reinterpret_cast<Unk_main_Heap *>(self->field_1C)) Unk_main_0037858C;
            self->field_1FC = cam;
            cam->Setup(self->field_6C, VecPtr(Vec3Init(0.0f, 0.0f, 0.0f)), VecPtr(Vec3Init(0.0f, 0.0f, 100.0f)), 1.0f, 256.0f, 0.69813168f, 0.0f, data_005A5704, data_005A5708, data_005A570C);
        }
    }
    self->field_200 = 0;
    self->field_204 = self->field_1FC;
    {
        self->field_694 = new (reinterpret_cast<Unk_main_Heap *>(self->field_1C)) Unk_main_0037858C;
        self->field_694->Setup(self->field_6C, data_DllBattle_00012ABC - 3, data_DllBattle_00012ABC, 16.0f, 6000.0f, data_005A5700, 0.0f, data_005A5704, data_005A5708, data_005A570C);
    }
    sub_DllBattle_00000D18(self->field_1EC, self->field_694, 0);
    {
        void *mem = sub_DllBattle_000001E8(0x40, self->m_20);
        if (mem != 0) {
            mem = sub_DllBattle_00000CE0(mem, 0, 0, 0, 1, 0);
        }
        self->field_AC = static_cast<Unk_DllBattle_Obj *>(mem);
    }
    Call1(self, self, sub_DllBattle_00000F58(&self->m_848.m_v, 9));
    sub_DllBattle_00000F68(self->field_1EC, self->field_6C, self->field_6C, self->field_AC, -1);
    sub_DllBattle_00000930(self->field_1EC, 0xf1);
    self->field_1EC->vf2();
    sub_DllBattle_00000F70(self->field_1EC);
    for (s32 i = 0; i < 6; i++) {
        Unk_DllBattle_NodeName name = data_DllBattle_000E2FA4.m_2a8;
        name.m_8[3] += i;
        self->m_b0[i] = sub_DllBattle_00000608(self->field_1EC, self->field_AC->m_4, sub_DllBattle_00000600(self->field_AC, &name), -2);
    }
    {
        Unk_DllBattle_NodeName name = data_DllBattle_000E2FA4.m_2b8;
        self->m_c8 = sub_DllBattle_00000608(self->field_1EC, self->field_AC->m_4, sub_DllBattle_00000600(self->field_AC, &name), -2);
    }
    for (s32 i = 0; i < 2; i++) {
        Unk_DllBattle_this_00037334 *p = new (reinterpret_cast<Unk_main_Heap *>(self->field_1C)) Unk_DllBattle_this_00037334(self);
        self->m_2b0[i] = p;
    }
    sub_DllBattle_00000F80(self->m_1f4[0]->Target()->vf21(), 1.6666666f);
    sub_DllBattle_00000F80(self->m_1f4[1]->Target()->vf21(), 1.6666666f);
    sub_DllBattle_00000F80(self->field_1FC->Target()->vf21(), 1.6666666f);
    sub_DllBattle_00000F80(self->field_694->Target()->vf21(), 1.6666666f);
    for (s32 i = 0; i < 0x3a; i++) {
        sub_DllBattle_00000F88(self->field_1EC, i, 0);
        sub_DllBattle_00000F90(self->field_1EC, i, 0);
    }
    sub_DllBattle_00000F88(self->field_1EC, 0x37, self->m_1f4[0]);
    sub_DllBattle_00000F88(self->field_1EC, 0x38, self->m_1f4[1]);
    for (s32 i = 0; i <= 9; i++) {
        sub_DllBattle_00000F88(self->field_1EC, i, self->m_1f4[0]);
    }
    for (s32 i = 10; i <= 0x13; i++) {
        sub_DllBattle_00000F88(self->field_1EC, i, self->m_1f4[1]);
    }
    {
        Unk_DllBattle_BgInit bg;
        bg.m_0 = self->field_68;
        bg.m_4 = self->field_6C;
        bg.m_8 = self->m_28;
        bg.m_c = self->field_7C;
        bg.m_10 = self->field_88;
        bg.m_14 = self->field_1EC;
        bg.m_18 = self->m_1f4[0];
        bg.m_1c = self->field_CC;
        bg.m_20 = 0;
        bg.m_24 = 0;
        bg.m_28 = 4;
        bg.m_38 = self->field_AC;
        bg.m_40 = self->vf14()->m_34;
        bg.m_44 = 0;
        bg.m_48 = 0;
        bg.m_5e = 1;
        Unk_DllBattle_BgInit *bg_at = &bg;
        sub_DllBattle_00000F98(self->field_128, bg_at);
    }
    {
        Unk_DllBattle_BgSlots s;
        s.m_0 = 0;
        s.m_4 = 4;
        if (self->vf25() != 0) {
            s.m_1c = self->vf25() == 1 ? 1 : 2;
        } else {
            s.m_1c = 0;
        }
        sub_DllBattle_00000FA0(self->field_128, &s);
    }
    sub_DllBattle_00000FA8(self->field_8C, self->field_7C, 0, 0x30000, self->field_68, self->field_6C, 0x1a, 0);
    if (self->vf25() == 0 && !self->vf92()) {
        sub_DllBattle_00000FA8(self->field_8C, self->field_7C, 0, 0x30000, self->field_68, self->field_6C, 0x1b, 1);
    }
    self->field_A0 = 0;
    self->field_A4 = 0;
    {
        Unk_DllBattle_PrintDesc desc;
        Unk_DllBattle_Gfx * r_ = sub_DllBattle_00000FB0(&desc, 1);
        void *mem = sub_DllBattle_000001E8(0x94, r_);
        if (mem != 0) {
            mem = sub_DllBattle_00000FB8(mem);
        }
        self->field_1DC = static_cast<Unk_DllBattle_Obj1DC *>(mem);
        self->field_1DC->Init(self->field_6C, &desc);
    }
    sub_DllBattle_00000FC0(self->field_1DC, &Vec3Init(0.0f, 0.0f, 0.0f));
    const Unk_DllBattle_Color * r_ = sub_DllBattle_00000FC8(self->field_1DC, &Vec3Init(0.0f, 0.0f, 0.0f));
    sub_DllBattle_00000FD0(self->field_1DC, &Unk_DllBattle_Color(0xff, 0xff, 0xff, 0xff));
    sub_DllBattle_00000FD8(self->field_1DC, r_);
    sub_DllBattle_00000FE0(self->field_1DC, 1);
    {
        void *mem = sub_DllBattle_000001E8(8, self->field_68->m_4);
        if (mem != 0) {
            mem = sub_DllBattle_00000FE8(mem);
        }
        self->field_1D8 = static_cast<Unk_DllBattle_Obj1D8 *>(mem);
        self->field_1D8->Init(self->field_6C, 0);
    }
    sub_DllBattle_00000FF0(self->field_1D8, self->field_1DC);
    sub_DllBattle_0005EA04(&self->m_a40);
    self->field_5 = 1;
}
