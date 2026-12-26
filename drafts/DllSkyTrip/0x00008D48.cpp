//@flags: fpreg
//! DllSkyTrip:0x00008D48 sub_DllSkyTrip_00008D48
#include "types.h"
#include "Unk_Rec12_DllSkyTrip_00001C30.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFA0.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DF70.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFA0_B0.h"
#include "DllSkyTrip/Unk_DllSkyTrip_ProcStart.h"
#include "Unk_main_vtable_005DDA9C.h"
#include "Unk_main_vtable_005DDFBC.h"

extern "C" {
void *sub_DllSkyTrip_00000190(u32 size, Unk_main_vtable_005E1930 *heap);
void sub_DllSkyTrip_00001C30(Unk_DllSkyTrip_Work3C *self, Unk_main_vtable_005E1930 *heap, Unk_DllSkyTrip_vtable_0000DFA0_Poly *c4, Unk_DllSkyTrip_vtable_0000DFA0_Poly *c8, const Unk_DllSkyTrip_Arg1C30 *arg);
void *sub_DllSkyTrip_00000220(void *m, u32 v);
void sub_DllSkyTrip_00000288(void *dst, const void *src, u32 size);
u32 sub_DllSkyTrip_000012C4(Unk_DllSkyTrip_WorkCC *self, Unk_main_vtable_005E1930 *heap, Unk_DllSkyTrip_vtable_0000DFA0_Poly *c4, Unk_DllSkyTrip_vtable_0000DFA0_Poly *c8,
    Unk_DllSkyTrip_vtable_0000DFA0_Poly *d4, void *res, const Unk_DllSkyTrip_Arg12C4 *arg, void *m154, s32 entry, Unk_DllSkyTrip_vtable_0000DF70_Poly *m14, u32 m164);
void sub_DllSkyTrip_00000188(u32 a, u32 b, u32 c);
Unk_DllSkyTrip_vtable_0000DFA0_B0 *sub_DllSkyTrip_00008A44(void *self, u32 m148, void *m154);
void sub_DllSkyTrip_00003980(Unk_DllSkyTrip_vtable_0000DFA0_B0 *self, Unk_main_vtable_005E1930 *heap, Unk_DllSkyTrip_vtable_0000DFA0_Poly *c4, Unk_DllSkyTrip_vtable_0000DFA0_Poly *c8, const Unk_DllSkyTrip_Arg3980 *arg);
Unk_main_vtable_005DDA9C *sub_DllSkyTrip_000002D8(void *p);
Unk_main_vtable_005DDFBC *sub_DllSkyTrip_00000550(void *p);
void sub_DllSkyTrip_00000558(Unk_DllSkyTrip_Res40 *res, u32 a1, s32 a2, Unk_main_vtable_005DDFBC *obj);
void sub_DllSkyTrip_000004A8(void *a0, Unk_main_vtable_005DDA9C *a1, s32 a2);
void sub_DllSkyTrip_000004B0(void *a0, Unk_main_vtable_005DDA9C *a1, s32 a2);
u32 sub_DllSkyTrip_00008208(void *m154, Vec3 *pos, u32 id);
void *sub_DllSkyTrip_00000560(void *self, Unk_main_vtable_005E1930 *heap, s32 a2);
void sub_DllSkyTrip_00000568(void *self, u16 id);
u32 sub_DllSkyTrip_00000570(void *self);
void *sub_DllSkyTrip_00000578(void *self);
void sub_DllSkyTrip_000001D8(void *self);
f32 sub_DllSkyTrip_00006A38(void *m154, f32 x, f32 z);
void sub_DllSkyTrip_00000290(Unk_DllSkyTrip_Model *model, const Vec3 *pos);
void sub_DllSkyTrip_0000751C(Unk_DllSkyTrip_vtable_0000DFA0_B0 *self);
extern const Unk_DllSkyTrip_Arg12C4 data_DllSkyTrip_0000DC3C;
extern const Vec3 data_DllSkyTrip_000000E4;
}

static inline f32 SkyRate(f32 v) {
    return (v - 500.0f) * 0.000222222225f;
}

static inline f32 SkyMap(const f32 &v, const f32 &lo, f32 hi, f32 out) {
    return (v - lo) * (1.0f / (hi - lo)) * out;
}

static inline void SkySetPos(Unk_DllSkyTrip_vtable_0000DFA0_B0 *b, const Vec3 &pos) {
    b->m_c = pos;
    for (u32 n = 0; n < 2; n++) {
        if (b->m_b4[n] == 0) {
            sub_DllSkyTrip_00000188(0, 0, 0);
            break;
        }
        sub_DllSkyTrip_00000290(b->m_b4[n], &b->m_c);
    }
}

static inline void SkySetRot(Unk_DllSkyTrip_vtable_0000DFA0_B0 *b, f32 rx, f32 ry, f32 rz) {
    for (u32 n = 0; n < 2; n++) {
        if (b->m_b4[n] == 0) {
            sub_DllSkyTrip_00000188(0, 0, 0);
            return;
        }
    }
    b->m_24.z = rz;
    b->m_24.x = rx;
    b->m_24.y = ry;
    b->m_30 = Unk_DllSkyTrip_Vec3(0.0f, 0.0f, 0.0f);
    sub_DllSkyTrip_0000751C(b);
}

static inline void SkyAttach(Unk_DllSkyTrip_vtable_0000DF70 *scene) {
    if (scene->m_18 == 0) {
        sub_DllSkyTrip_00000188(0, 0, 0);
        return;
    }
    sub_DllSkyTrip_000004A8(scene->m_28, scene->m_18, 0);
    sub_DllSkyTrip_000004B0(scene->m_28, scene->m_18, 1);
}

static inline void SkyAnims(Unk_DllSkyTrip_Res40 **out, const Unk_DllSkyTrip_ResTables *const &tables) {
    for (u32 j = 0; j < 3; j++) {
        out[j] = tables->Get40(j + 3);
    }
}

static __forceinline void Step1(Unk_DllSkyTrip_Res40 * *anims, Unk_main_vtable_005E1930 *heap, Unk_DllSkyTrip_vtable_0000DF70 *scene, Unk_DllSkyTrip_vtable_0000DFA0_Poly *c8, Unk_DllSkyTrip_SetupOpt &opt, Unk_main_vtable_005DDA9C *holder) {
    holder->vf11(c8, c8, anims[0], 0, &opt);
    for (u32 k = 0; k < 3; k++) {
        Unk_main_vtable_005DDFBC *obj = static_cast<Unk_main_vtable_005DDFBC *>(sub_DllSkyTrip_00000190(0x24, heap));
        if (obj != 0) {
            obj = sub_DllSkyTrip_00000550(obj);
        }
        scene->m_1c[k] = obj;
        sub_DllSkyTrip_00000558(anims[k], 5, 0, obj);
    }
    scene->m_30 = c8;
}
static __forceinline void Step2(Vec3 &pos, f32 h) {
    if (pos.y > h) {
        h = pos.y;
    }
    pos.y = h;
}
static __forceinline void Step3(Unk_DllSkyTrip_vtable_0000DFA0 * &self, Unk_DllSkyTrip_Res40 * *anims) {
    SkyAnims(anims, static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0));
    {
        Unk_main_vtable_005E1930 *heap = static_cast<Unk_main_vtable_005E1930 *>(self->m_bc);
        Unk_main_vtable_005E1930 * heap_self = heap;
        Unk_DllSkyTrip_vtable_0000DF70 *scene = self->m_b4;
        Unk_DllSkyTrip_vtable_0000DFA0_Poly *c8 = self->m_c8;
        Unk_DllSkyTrip_SetupOpt opt;
        opt.m_0 = 1;
        opt.m_8 = 0;
        opt.m_4 = 0;
        Unk_main_vtable_005DDA9C *holder = static_cast<Unk_main_vtable_005DDA9C *>(sub_DllSkyTrip_00000190(0xb0, heap_self));
        if (holder != 0) {
            holder = sub_DllSkyTrip_000002D8(holder);
        }
        scene->m_18 = holder;
        Step1(anims, heap, scene, c8, opt, holder);
    }
}
extern "C" void sub_DllSkyTrip_00008D48(Unk_DllSkyTrip_vtable_0000DFA0 *self) {
    Unk_DllSkyTrip_Res40 *anims[3];
    Unk_DllSkyTrip_Arg1C30 models = { static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(0), static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(1), static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(2) };
    Unk_DllSkyTrip_Work3C *work = static_cast<Unk_DllSkyTrip_Work3C *>(sub_DllSkyTrip_00000190(sizeof(Unk_DllSkyTrip_Work3C), static_cast<Unk_main_vtable_005E1930 *>(self->m_bc)));
    if (work != 0) {
        work->Init(self->m_194);
    }
    self->m_ac = reinterpret_cast<Unk_DllSkyTrip_vtable_0000DFA0_AC *>(work);
    sub_DllSkyTrip_00001C30(work, static_cast<Unk_main_vtable_005E1930 *>(self->m_bc), self->m_c4, self->m_c8, &models);
    void *res = sub_DllSkyTrip_00000220(&self->m_54[0].m_8, 0);
    Unk_DllSkyTrip_Arg12C4 table;
    sub_DllSkyTrip_00000288(&table, &data_DllSkyTrip_0000DC3C, sizeof(table));
    table.m_0[0] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(37);
    table.m_0[1] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(46);
    table.m_0[2] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(48);
    table.m_0[3] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(35);
    table.m_0[4] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(39);
    table.m_0[5] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(39);
    table.m_0[6] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(39);
    table.m_0[7] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(39);
    table.m_0[8] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(39);
    table.m_0[10] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(38);
    table.m_0[11] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(47);
    table.m_0[12] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(49);
    table.m_0[13] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(36);
    table.m_0[24] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get40(7);
    table.m_0[31] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get40(8);
    table.m_0[32] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get40(8);
    Unk_DllSkyTrip_WorkCC *workCC = static_cast<Unk_DllSkyTrip_WorkCC *>(sub_DllSkyTrip_00000190(sizeof(Unk_DllSkyTrip_WorkCC), static_cast<Unk_main_vtable_005E1930 *>(self->m_bc)));
    if (workCC != 0) {
        workCC->Init();
    }
    self->m_160 = reinterpret_cast<Unk_DllSkyTrip_vtable_0000DFA0_160 *>(workCC);
    Unk_DllSkyTrip_Entry *entry = reinterpret_cast<Unk_DllSkyTrip_Entry *>(self->m_20);
    if (sub_DllSkyTrip_000012C4(workCC, static_cast<Unk_main_vtable_005E1930 *>(self->m_bc), self->m_c4, self->m_c8, self->m_d4, res, &table, self->m_154, entry->m_2 == 2 ? entry->m_20 : -1, self->m_b4->m_14, self->m_164) == 0) {
        sub_DllSkyTrip_00000188(0, 0, 0);
    }
    Unk_DllSkyTrip_vtable_0000DFA0_B0 *flyer = static_cast<Unk_DllSkyTrip_vtable_0000DFA0_B0 *>(sub_DllSkyTrip_00000190(0x16c, static_cast<Unk_main_vtable_005E1930 *>(self->m_bc)));
    if (flyer != 0) {
        flyer = sub_DllSkyTrip_00008A44(flyer, self->m_148, self->m_154);
    }
    self->m_b0 = flyer;
    Unk_DllSkyTrip_Arg3980 parts;
    parts.m_0[0] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(3);
    parts.m_0[1] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(4);
    for (u32 i = 0; i < 15; i++) {
        parts.m_8[i] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(i + 5);
        parts.m_44[i] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(i + 20);
    }
    parts.m_80[0] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(40);
    parts.m_80[3] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(41);
    parts.m_80[2] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(42);
    parts.m_80[1] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(43);
    parts.m_80[5] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(44);
    parts.m_80[4] = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get4C(45);
    parts.m_98 = static_cast<Unk_DllSkyTrip_ResTables *>(self->m_a0)->Get40(6);
    sub_DllSkyTrip_00003980(self->m_b0, static_cast<Unk_main_vtable_005E1930 *>(self->m_bc), self->m_c4, self->m_c8, &parts);
    Step3(self, anims);
    self->m_b4->m_2c = self->m_b0;
    SkyAttach(self->m_b4);
    Vec3 pos;
    const Vec3 *rot;
    f32 rz;
    entry = reinterpret_cast<Unk_DllSkyTrip_Entry *>(self->m_20);
    if (entry->m_2 != 2) {
        if (sub_DllSkyTrip_00008208(self->m_154, &pos, entry->m_0) == 0) {
            void *mem = sub_DllSkyTrip_00000190(0xdfa4, static_cast<Unk_main_vtable_005E1930 *>(self->m_bc));
            void *w = 0;
            if (mem != 0) {
                w = sub_DllSkyTrip_00000560(mem, static_cast<Unk_main_vtable_005E1930 *>(self->m_bc), 1);
            }
            sub_DllSkyTrip_00000568(w, reinterpret_cast<Unk_DllSkyTrip_Entry *>(self->m_20)->m_0);
            u32 id = sub_DllSkyTrip_00000570(w);
            if (w != 0) {
                sub_DllSkyTrip_000001D8(sub_DllSkyTrip_00000578(w));
            }
            if (sub_DllSkyTrip_00008208(self->m_154, &pos, id) == 0) {
                s32 kept = 0;
                sub_DllSkyTrip_00000188(kept, kept, kept);
            }
        }
        pos.z += SkyMap(pos.y, 500.0f, 5000.0f, 5000.0f);
        rot = &data_DllSkyTrip_000000E4;
        rz = rot->z;
    } else {
        pos = entry->m_8;
        Unk_DllSkyTrip_Entry *e = reinterpret_cast<Unk_DllSkyTrip_Entry *>(self->m_20);
        rot = &e->m_14;
        rz = rot->z;
    }
    f32 rx = rot->x;
    f32 ry = rot->y;
    f32 h = sub_DllSkyTrip_00006A38(self->m_154, pos.x, pos.z);
    Step2(pos, h);
    SkySetPos(self->m_b0, pos);
    SkySetRot(self->m_b0, rx, ry, rz);
}
