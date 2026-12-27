//! DllUSGymElec:0x00000CCC sub_DllUSGymElec_00000CCC
#include "types.h"
#include "Vec3.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"
typedef Unk_DllUSGymElec_vtable_00005198 Gym;
extern "C" void sub_DllUSGymElec_000001C4(Unk_Pokecen_Object * a0, s32 a1, void *a2, s32 a3, void *a4);
extern "C" void sub_DllUSGymElec_000001CC(Unk_Pokecen_Object * a0, void *a1, void *a2, u32 id, Unk_main_vtable_005DDC24 *content);
extern "C" void sub_DllUSGymElec_000001D4(u32 a0, s32 a1, f32 a2);
extern "C" void sub_DllUSGymElec_00000678(Gym *self);
extern "C" void sub_DllUSGymElec_00002294(Gym *self, s32 a1, s32 a2);
extern "C" void sub_DllUSGymElec_0000230C(Gym *self, s32 a1, const Vec3 &pos);
extern "C" void sub_DllUSGymElec_00002374(Gym *self, s32 a1, const Vec3 &pos);
extern "C" void sub_DllUSGymElec_000023EC(Gym *self, s32 a1);
extern "C" void sub_DllUSGymElec_0000248C(Gym *self, s32 a1);
extern const u32 data_DllUSGymElec_000069AC[3];
extern const u32 data_DllUSGymElec_000069B8[3];
extern const u32 data_DllUSGymElec_000069C4[3];
extern const u32 data_DllUSGymElec_000069D0[3];

static __forceinline void Call1(Unk_Pokecen_Object * const &a0, void * const &a1, void * const &a2, Unk_main_vtable_005DDC24 * const &a4, const u32 &a3) { sub_DllUSGymElec_000001CC(a0, a1, a2, a3, a4); }
static __forceinline void Call2(Unk_Pokecen_Object * const &a0, void * const &a1, void * const &a2, const u32 &a3, Unk_main_vtable_005DDC24 * const &a4) { sub_DllUSGymElec_000001CC(a0, a1, a2, a3, a4); }
static __forceinline void Call3(Unk_Pokecen_Object * const &a0, void * const &a1, void * const &a2, const u32 &a3, Unk_main_vtable_005DDC24 * const &a4) { sub_DllUSGymElec_000001CC(a0, a1, a2, a3, a4); }
static __forceinline void Call4(Unk_Pokecen_Object * const &a0, void * const &a1, void * const &a2, const u32 &a3, Unk_main_vtable_005DDC24 * const &a4) { sub_DllUSGymElec_000001CC(a0, a1, a2, a3, a4); }
extern "C" void sub_DllUSGymElec_00000CCC(Gym *self) {
    s32 i;
    sub_DllUSGymElec_000001C4(self->m_c, 0, self->m_8->m_2c, -1, self->m_8->m_24);
    const u32 *id0 = 0;
    const u32 *id1 = id0 + 3;
    const u32 *id2 = id1 + 3;
    const u32 *id3 = id2 + 3;
    for (i = 0; i < 3; i++) {
        Call1(self->m_c, self->m_8->m_2c, self->m_8->m_24, &self->m_b8[i], id0[i]);
        Call2(self->m_c, self->m_8->m_2c, self->m_8->m_24, id1[i], &self->m_10c[i]);
        Call3(self->m_c, self->m_8->m_2c, self->m_8->m_24, id2[i], &self->m_160[i]);
        Call4(self->m_c, self->m_8->m_2c, self->m_8->m_24, id3[i], &self->m_1b4[i]);
    }
    {
        s32 arg1_1 = 0;
        sub_DllUSGymElec_0000248C(self, arg1_1);
    }
    sub_DllUSGymElec_0000248C(self, 3);
    sub_DllUSGymElec_0000248C(self, 6);
    sub_DllUSGymElec_0000248C(self, 9);
    sub_DllUSGymElec_0000248C(self, 12);
    sub_DllUSGymElec_0000248C(self, 15);
    sub_DllUSGymElec_0000248C(self, 18);
    sub_DllUSGymElec_0000248C(self, 21);
    sub_DllUSGymElec_0000248C(self, 24);
    sub_DllUSGymElec_0000248C(self, 27);
    sub_DllUSGymElec_000023EC(self, 30);
    sub_DllUSGymElec_000023EC(self, 31);
    sub_DllUSGymElec_000023EC(self, 34);
    sub_DllUSGymElec_000023EC(self, 35);
    sub_DllUSGymElec_000023EC(self, 32);
    sub_DllUSGymElec_000023EC(self, 33);
    sub_DllUSGymElec_000023EC(self, 36);
    sub_DllUSGymElec_000023EC(self, 37);
    sub_DllUSGymElec_000023EC(self, 38);
    sub_DllUSGymElec_000023EC(self, 39);
    const f32 kept2 = 0.0f;
    const f32 kept3 = 1089.0f;
    sub_DllUSGymElec_00002374(self, 0, Vec3Init(kept3, kept2, 657.0f));
    sub_DllUSGymElec_00002374(self, 3, Vec3Init(kept3, kept2, 657.0f));
    f32 k = 135.0f;
    f32 k_2 = 765.0f;
    f32 h0 = kept2;
    f32 h1 = 207.0f;
    sub_DllUSGymElec_00002374(self, 6, Vec3Init(k, h0, k_2));
    f32 kept1 = h0;
    sub_DllUSGymElec_00002374(self, 9, Vec3Init(135.0f, kept1, 765.0f));
    sub_DllUSGymElec_00002374(self, 0xC, Vec3Init(1161.0f, kept1, 657.0f));
    sub_DllUSGymElec_00002374(self, 0xF, Vec3Init(1161.0f, kept1, 657.0f));
    sub_DllUSGymElec_00002374(self, 0x12, Vec3Init(h1, kept1, 693.0f));
    sub_DllUSGymElec_00002374(self, 0x15, Vec3Init(h1, kept1, 693.0f));
    f32 h3 = 621.0f;
    sub_DllUSGymElec_00002374(self, 0x18, Vec3Init(135.0f, kept1, 621.0f));
    sub_DllUSGymElec_00002374(self, 0x1B, Vec3Init(135.0f, kept1, h3));
    f32 h2 = kept1;
    sub_DllUSGymElec_0000230C(self, 0x1E, Vec3Init(1053.0f, h2, 693.0f));
    sub_DllUSGymElec_0000230C(self, 0x1F, Vec3Init(1053.0f, h2, 693.0f));
    sub_DllUSGymElec_0000230C(self, 0x20, Vec3Init(1197.0f, h2, 693.0f));
    sub_DllUSGymElec_0000230C(self, 0x21, Vec3Init(1197.0f, h2, 693.0f));
    sub_DllUSGymElec_0000230C(self, 0x22, Vec3Init(99.0f, h2, 729.0f));
    sub_DllUSGymElec_0000230C(self, 0x23, Vec3Init(99.0f, h2, 729.0f));
    sub_DllUSGymElec_0000230C(self, 0x24, Vec3Init(243.0f, h2, 801.0f));
    sub_DllUSGymElec_0000230C(self, 0x25, Vec3Init(243.0f, h2, 801.0f));
    sub_DllUSGymElec_0000230C(self, 0x26, Vec3Init(243.0f, h2, 657.0f));
    sub_DllUSGymElec_0000230C(self, 0x27, Vec3Init(243.0f, h2, 657.0f));
    Unk_DllUSGymElec_SetVisible(self, 0, false);
    Unk_DllUSGymElec_SetVisible(self, 2, false);
    Unk_DllUSGymElec_SetVisible(self, 3, false);
    Unk_DllUSGymElec_SetVisible(self, 5, false);
    Unk_DllUSGymElec_SetVisible(self, 12, false);
    Unk_DllUSGymElec_SetVisible(self, 14, false);
    Unk_DllUSGymElec_SetVisible(self, 17, false);
    Unk_DllUSGymElec_SetVisible(self, 15, false);
    Unk_DllUSGymElec_SetVisible(self, 6, false);
    Unk_DllUSGymElec_SetVisible(self, 8, false);
    Unk_DllUSGymElec_SetVisible(self, 9, false);
    Unk_DllUSGymElec_SetVisible(self, 11, false);
    Unk_DllUSGymElec_SetVisible(self, 18, false);
    Unk_DllUSGymElec_SetVisible(self, 20, false);
    Unk_DllUSGymElec_SetVisible(self, 21, false);
    Unk_DllUSGymElec_SetVisible(self, 23, false);
    Unk_DllUSGymElec_SetVisible(self, 24, false);
    Unk_DllUSGymElec_SetVisible(self, 26, false);
    Unk_DllUSGymElec_SetVisible(self, 27, false);
    Unk_DllUSGymElec_SetVisible(self, 29, false);
    sub_DllUSGymElec_00002294(self, 1, 1);
    sub_DllUSGymElec_00002294(self, 4, 1);
    sub_DllUSGymElec_00002294(self, 7, 1);
    sub_DllUSGymElec_00002294(self, 10, 1);
    sub_DllUSGymElec_00002294(self, 13, 1);
    sub_DllUSGymElec_00002294(self, 16, 1);
    sub_DllUSGymElec_00002294(self, 19, 1);
    sub_DllUSGymElec_00002294(self, 22, 1);
    sub_DllUSGymElec_00002294(self, 25, 1);
    sub_DllUSGymElec_00002294(self, 28, 1);
    sub_DllUSGymElec_00000678(self);
    sub_DllUSGymElec_000001D4(0xA013D, 0, 1.0f);
}
