//@flags: fpreg
//! DllBattle:0x0003C1F8 sub_DllBattle_0003C1F8
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_Camera3C1F8.h"
#include "Unk_DllBattle_vtable_000E57E0.h"


static __forceinline void SetVec(Vec3 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static __forceinline void UpdateMax(const Unk_DllBattle_CameraSlot3C1F8 &slot, u32 &n) {
    if (slot.m_0 && slot.m_0->vf_98()) {
        if (slot.m_0->m_17c > n) {
            n = slot.m_0->m_17c;
        }
    }
}

static __forceinline u32 GetMaxSize(Unk_DllBattle_CameraOwner3C1F8 *self) {
    u32 n = 0;
    UpdateMax(self->m_100[0], n);
    UpdateMax(self->m_100[1], n);
    UpdateMax(self->m_100[2], n);
    return n;
}
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_DllBattle_00000B60(...);
extern "C" s32 sub_DllBattle_00000B68(...);
extern "C" s32 sub_DllBattle_0005C1B8(u8 *);
extern s32 data_DllBattle_000120F0;
extern s32 data_DllBattle_0001215C;
extern s32 data_DllBattle_000121C8;
extern s32 data_DllBattle_00012234;
extern s32 data_DllBattle_000122A0;
extern s32 data_DllBattle_0001230C;
extern s32 data_DllBattle_00012378;
extern s32 data_DllBattle_000123E4;
extern s32 data_DllBattle_00109364;
extern s32 data_DllBattle_001093A0;
extern s32 data_DllBattle_001093A4;
extern s32 data_DllBattle_001093A8;
extern s32 data_DllBattle_001093AC;
extern s32 data_DllBattle_001093B0;
extern s32 data_DllBattle_001093B4;
extern s32 data_DllBattle_001093B8;
extern s32 data_DllBattle_001093BC;
static __forceinline s32 * Step1(u8 *pos_t, u8 n, s32 kind) {
    s32 *temp_r0_64;
    temp_r0_64 = (s32 *)((u8 *)&data_DllBattle_0001230C + (n * 0x24) + (kind * 0xC));
            {
                M2C_FIELD(pos_t, M2C_UNK32 *, 0) = (M2C_UNK32) M2C_FIELD(temp_r0_64, M2C_UNK32 *, 0);
            }
    return temp_r0_64;
}
extern "C" void sub_DllBattle_0003C1F8(Unk_DllBattle_CameraOwner3C1F8 *self, Vec3 *target, Vec3 *pos, f32 *fovy) {
    u8 *self_t = (u8 *)self;
    u8 *target_t = (u8 *)target;
    u8 *pos_t = (u8 *)pos;
    u8 n;
    s32 kind;
    u8 *arg1_c;
    s32 *var_r0;
    s32 *var_r6;
    s32 *var_sl;
    s32 temp_r6;
    s32 temp_r6_c;
    u32 temp_r0_13;
    u8 temp_r0_10;
    u8 temp_r0_12;
    u8 temp_r0_2;
    u8 temp_r0_4;
    u8 temp_r0_4_c;
    u8 temp_r0_6;
    u8 temp_r0_8;
    u8 var_r8;
    u8 *temp_r0;
    u8 *temp_r0_11;
    u8 *temp_r0_3;
    s32 *temp_r0_46;
    s32 *temp_r0_47;
    u8 *temp_r0_5;
    s32 *temp_r0_64;
    s32 *temp_r0_65;
    u8 *temp_r0_7;
    s32 *sPos;
    s32 *sTarget;
    u8 *temp_r0_9;
    M2C_UNK32 *count = &M2C_FIELD(pos_t, M2C_UNK32 *, 0);
    arg1_c = target_t;
    if (reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(self_t)->vf47() == 0) {
        temp_r0_7 = M2C_FIELD(self_t, u8 **, 0x100);
        n = 0;
        if (temp_r0_7 != 0 && M2C_FIELD(M2C_FIELD(temp_r0_7, u8 **, 0), s32 (**)(...), 0x98)(temp_r0_7) != 0) {
            temp_r0_8 = M2C_FIELD(M2C_FIELD(self_t, u8 **, 0x100), u8 *, 0x17C);
            if (temp_r0_8 != 0) {
                n = temp_r0_8;
            }
        }
        temp_r0_9 = M2C_FIELD(self_t, u8 **, 0x108);
        if (temp_r0_9 != 0 && M2C_FIELD(M2C_FIELD(temp_r0_9, u8 **, 0), s32 (**)(...), 0x98)(temp_r0_9) != 0) {
            temp_r0_10 = M2C_FIELD(M2C_FIELD(self_t, u8 **, 0x108), u8 *, 0x17C);
            if (!((u32) temp_r0_10 <= (u32) n)) {
                n = temp_r0_10;
            }
        }
        temp_r0_11 = M2C_FIELD(self_t, u8 **, 0x110);
        if (temp_r0_11 != 0 && M2C_FIELD(M2C_FIELD(temp_r0_11, u8 **, 0), s32 (**)(...), 0x98)(temp_r0_11) != 0) {
            temp_r0_12 = M2C_FIELD(M2C_FIELD(self_t, u8 **, 0x110), u8 *, 0x17C);
            if (!((u32) temp_r0_12 <= (u32) n)) {
                n = temp_r0_12;
            }
        }
        kind = sub_DllBattle_0005C1B8(self_t);
        *fovy = 0.5235988f;
        temp_r0_13 = reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(self_t)->vf25();
        switch (temp_r0_13) {
        case 0:
            var_r6 = &data_DllBattle_000120F0;
            if (!(M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x40) & 1) && sub_DllBattle_00000B60(&data_DllBattle_001093A4) != 0) {
                {
                    float k0 = 125.0f;
                    M2C_FIELD(&data_DllBattle_000120F0, Vec3 *, 0).Set(k0, 89.0f, 342.0f);
                }
                {
                    float k1 = 155.0f;
                    M2C_FIELD(&data_DllBattle_000120F0, Vec3 *, 0xC).Set(k1, 79.0f, 386.0f);
                }
                {
                    float k2 = 186.0f;
                    M2C_FIELD(&data_DllBattle_000120F0, Vec3 *, 0x18).Set(k2, 77.0f, 410.0f);
                }
                {
                    float k3 = 233.0f;
                    M2C_FIELD(&data_DllBattle_000120F0, Vec3 *, 0x24).Set(k3, 138.0f, 434.0f);
                }
                {
                    float k4 = 238.0f;
                    M2C_FIELD(&data_DllBattle_000120F0, Vec3 *, 0x30).Set(k4, 136.0f, 453.0f);
                }
                {
                    float k5 = 243.0f;
                    M2C_FIELD(&data_DllBattle_000120F0, Vec3 *, 0x3C).Set(k5, 134.0f, 472.0f);
                }
                {
                    float k6 = 170.0f;
                    M2C_FIELD(&data_DllBattle_000120F0, Vec3 *, 0x48).Set(k6, 200.0f, 419.0f);
                }
                {
                    float k7 = 191.0f;
                    M2C_FIELD(&data_DllBattle_000120F0, Vec3 *, 0x54).Set(k7, 199.0f, 466.0f);
                }
                M2C_FIELD(&data_DllBattle_000120F0, Vec3 *, 0x60).Set(218.0f, 198.0f, 513.0f);
                sub_DllBattle_00000B68(&data_DllBattle_001093A4);
            }
            var_sl = &data_DllBattle_0001215C;
            if (!(M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x3C) & 1) && sub_DllBattle_00000B60(&data_DllBattle_001093A0) != 0) {
                M2C_FIELD(&data_DllBattle_0001215C, Vec3 *, 0).Set(-50.0f, 15.0f, 0.0f);
                M2C_FIELD(&data_DllBattle_0001215C, Vec3 *, 0xC).Set(-47.0f, 42.0f, 0.0f);
                M2C_FIELD(&data_DllBattle_0001215C, Vec3 *, 0x18).Set(-35.0f, 70.0f, 0.0f);
                M2C_FIELD(&data_DllBattle_0001215C, Vec3 *, 0x24).Set(-50.0f, 60.0f, 0.0f);
                M2C_FIELD(&data_DllBattle_0001215C, Vec3 *, 0x30).Set(-35.0f, 70.0f, 0.0f);
                M2C_FIELD(&data_DllBattle_0001215C, Vec3 *, 0x3C).Set(-20.0f, 80.0f, 0.0f);
                M2C_FIELD(&data_DllBattle_0001215C, Vec3 *, 0x48).Set(-20.0f, 120.0f, 88.0f);
                M2C_FIELD(&data_DllBattle_0001215C, Vec3 *, 0x54).Set(-10.0f, 125.0f, 88.0f);
                M2C_FIELD(&data_DllBattle_0001215C, Vec3 *, 0x60).Set(0.0f, 130.0f, 88.0f);
                var_r0 = &data_DllBattle_001093A0;
                sub_DllBattle_00000B68(var_r0);
                break;
            }
            break;
        case 1:
            var_r6 = &data_DllBattle_000121C8;
            if (!(M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x48) & 1) && sub_DllBattle_00000B60(&data_DllBattle_001093AC) != 0) {
                M2C_FIELD(&data_DllBattle_000121C8, Vec3 *, 0).Set(168.0f, 180.0f, 482.0f);
                M2C_FIELD(&data_DllBattle_000121C8, Vec3 *, 0xC).Set(162.0f, 173.0f, 529.0f);
                M2C_FIELD(&data_DllBattle_000121C8, Vec3 *, 0x18).Set(156.0f, 166.0f, 577.0f);
                M2C_FIELD(&data_DllBattle_000121C8, Vec3 *, 0x24).Set(200.0f, 280.0f, 620.0f);
                M2C_FIELD(&data_DllBattle_000121C8, Vec3 *, 0x30).Set(327.0f, 323.0f, 652.0f);
                M2C_FIELD(&data_DllBattle_000121C8, Vec3 *, 0x3C).Set(353.0f, 348.0f, 698.0f);
                M2C_FIELD(&data_DllBattle_000121C8, Vec3 *, 0x48).Set(277.0f, 388.0f, 650.0f);
                M2C_FIELD(&data_DllBattle_000121C8, Vec3 *, 0x54).Set(276.0f, 420.0f, 729.0f);
                M2C_FIELD(&data_DllBattle_000121C8, Vec3 *, 0x60).Set(397.0f, 363.0f, 760.0f);
                sub_DllBattle_00000B68(&data_DllBattle_001093AC);
            }
            var_sl = &data_DllBattle_00012234;
            if (M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x44) & 1 || sub_DllBattle_00000B60(&data_DllBattle_001093A8) == 0) {
                break;
            }
            M2C_FIELD(&data_DllBattle_00012234, Vec3 *, 0).Set(-30.0f, 20.0f, 0.0f);
            M2C_FIELD(&data_DllBattle_00012234, Vec3 *, 0xC).Set(-15.0f, 42.0f, 0.0f);
            M2C_FIELD(&data_DllBattle_00012234, Vec3 *, 0x18).Set(0.0f, 65.0f, 0.0f);
            M2C_FIELD(&data_DllBattle_00012234, Vec3 *, 0x24).Set(-30.0f, 40.0f, 0.0f);
            M2C_FIELD(&data_DllBattle_00012234, Vec3 *, 0x30).Set(-30.0f, 75.0f, 0.0f);
            M2C_FIELD(&data_DllBattle_00012234, Vec3 *, 0x3C).Set(-30.0f, 80.0f, 0.0f);
            M2C_FIELD(&data_DllBattle_00012234, Vec3 *, 0x48).Set(-70.0f, 20.0f, 0.0f);
            M2C_FIELD(&data_DllBattle_00012234, Vec3 *, 0x54).Set(-70.0f, 55.0f, 0.0f);
            M2C_FIELD(&data_DllBattle_00012234, Vec3 *, 0x60).Set(-70.0f, 90.0f, 0.0f);
            var_r0 = &data_DllBattle_001093A8;
            sub_DllBattle_00000B68(var_r0);
            break;
        case 2:
            if (!(M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x50) & 1) && sub_DllBattle_00000B60(&data_DllBattle_001093B4) != 0) {
                M2C_FIELD(&data_DllBattle_000122A0, Vec3 *, 0).Set(310.0f, 238.0f, 733.0f);
                M2C_FIELD(&data_DllBattle_000122A0, Vec3 *, 0xC).Set(275.0f, 256.0f, 845.0f);
                M2C_FIELD(&data_DllBattle_000122A0, Vec3 *, 0x18).Set(313.0f, 303.0f, 920.0f);
                M2C_FIELD(&data_DllBattle_000122A0, Vec3 *, 0x24).Set(330.0f, 530.0f, 928.0f);
                M2C_FIELD(&data_DllBattle_000122A0, Vec3 *, 0x30).Set(291.0f, 525.0f, 944.0f);
                M2C_FIELD(&data_DllBattle_000122A0, Vec3 *, 0x3C).Set(252.0f, 520.0f, 960.0f);
                M2C_FIELD(&data_DllBattle_000122A0, Vec3 *, 0x48).Set(290.0f, 645.0f, 1000.0f);
                M2C_FIELD(&data_DllBattle_000122A0, Vec3 *, 0x54).Set(300.0f, 587.0f, 1031.0f);
                M2C_FIELD(&data_DllBattle_000122A0, Vec3 *, 0x60).Set(311.0f, 530.0f, 1063.0f);
                sub_DllBattle_00000B68(&data_DllBattle_001093B4);
            }
            if (!(M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x4C) & 1) && sub_DllBattle_00000B60(&data_DllBattle_001093B0) != 0) {
                M2C_FIELD(&data_DllBattle_0001230C, Vec3 *, 0).Set(-80.0f, 0.0f, 0.0f);
                M2C_FIELD(&data_DllBattle_0001230C, Vec3 *, 0xC).Set(-25.0f, 40.0f, 0.0f);
                M2C_FIELD(&data_DllBattle_0001230C, Vec3 *, 0x18).Set(30.0f, 80.0f, 0.0f);
                M2C_FIELD(&data_DllBattle_0001230C, Vec3 *, 0x24).Set(-40.0f, -20.0f, 0.0f);
                M2C_FIELD(&data_DllBattle_0001230C, Vec3 *, 0x30).Set(-30.0f, -10.0f, 0.0f);
                M2C_FIELD(&data_DllBattle_0001230C, Vec3 *, 0x3C).Set(-20.0f, 0.0f, 0.0f);
                M2C_FIELD(&data_DllBattle_0001230C, Vec3 *, 0x48).Set(-50.0f, -50.0f, 0.0f);
                M2C_FIELD(&data_DllBattle_0001230C, Vec3 *, 0x54).Set(-50.0f, -40.0f, 0.0f);
                M2C_FIELD(&data_DllBattle_0001230C, Vec3 *, 0x60).Set(-50.0f, -30.0f, 0.0f);
                sub_DllBattle_00000B68(&data_DllBattle_001093B0);
            }
            *fovy = 0.5235988f;
            temp_r0_64 = Step1(pos_t, n, kind);
            M2C_FIELD(pos_t, M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(temp_r0_64, M2C_UNK32 *, 4);
            {
                M2C_UNK32 *at_3 = &M2C_FIELD(pos_t, M2C_UNK32 *, 8);
                *at_3 = (M2C_UNK32) M2C_FIELD(temp_r0_64, M2C_UNK32 *, 8);
            }
            temp_r0_65 = (s32 *)((u8 *)&data_DllBattle_000122A0 + (n * 0x24) + (kind * 0xC));
            M2C_FIELD(arg1_c, M2C_UNK32 *, 0) = (M2C_UNK32) M2C_FIELD(temp_r0_65, M2C_UNK32 *, 0);
            M2C_FIELD(arg1_c, M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(temp_r0_65, M2C_UNK32 *, 4);
            M2C_FIELD(arg1_c, M2C_UNK32 *, 8) = (M2C_UNK32) M2C_FIELD(temp_r0_65, M2C_UNK32 *, 8);
            return;
        case 3:
            M2C_FIELD(arg1_c, Vec3 *, 0).Set(4.3e+02f, 6.8e+02f, 1.23e+03f);
            M2C_FIELD(pos_t, Vec3 *, 0).Set(-5e+01f, -6e+01f, 0.0f);
            *fovy = 0.5235988f;
            return;
        case 4:
            if (kind == 0 && M2C_FIELD(self_t, s32 *, 0x2D0) == 0) {
                M2C_FIELD(arg1_c, Vec3 *, 0).Set(2.5e+02f, 2.4e+02f, 4.8e+02f);
            } else {
                M2C_FIELD(arg1_c, Vec3 *, 0).Set(1.3e+02f, 2.8e+02f, 5.7e+02f);
            }
            M2C_FIELD(pos_t, Vec3 *, 0).Set(0.0f, 5e+01f, 0.0f);
            *fovy = 0.5235988f;
            return;
        default:
            return;
        }
        *fovy = 0.5235988f;
        temp_r0_46 = var_sl + (n * 0x24) + (kind * 0xC);
        (*count) = (M2C_UNK32) M2C_FIELD(temp_r0_46, M2C_UNK32 *, 0);
        M2C_FIELD(pos_t, M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(temp_r0_46, M2C_UNK32 *, 4);
        {
            M2C_UNK32 *at_2 = &M2C_FIELD(pos_t, M2C_UNK32 *, 8);
            *at_2 = (M2C_UNK32) M2C_FIELD(temp_r0_46, M2C_UNK32 *, 8);
        }
        temp_r0_47 = var_r6 + (n * 0x24) + (kind * 0xC);
        M2C_FIELD(arg1_c, M2C_UNK32 *, 0) = (M2C_UNK32) M2C_FIELD(temp_r0_47, M2C_UNK32 *, 0);
        M2C_UNK32 first1 = (M2C_UNK32) M2C_FIELD(temp_r0_47, M2C_UNK32 *, 4);
        M2C_UNK32 first2 = (M2C_UNK32) M2C_FIELD(temp_r0_47, M2C_UNK32 *, 8);
        M2C_FIELD(arg1_c, M2C_UNK32 *, 8) = first1;
        M2C_FIELD(arg1_c, M2C_UNK32 *, 8) = first2;
        return;
    }
    if (!(reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(self_t)->vf47() == 0)) {
        temp_r0 = M2C_FIELD(self_t, u8 **, 0x100);
        var_r8 = 0;
        if (temp_r0 != 0 && M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(...), 0x98)(temp_r0) != 0) {
            temp_r0_2 = M2C_FIELD(M2C_FIELD(self_t, u8 **, 0x100), u8 *, 0x17C);
            if (temp_r0_2 != 0) {
                var_r8 = temp_r0_2;
            }
        }
        temp_r0_3 = M2C_FIELD(self_t, u8 **, 0x108);
        if (temp_r0_3 != 0 && M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(...), 0x98)(temp_r0_3) != 0) {
            temp_r0_4 = M2C_FIELD(M2C_FIELD(self_t, u8 **, 0x108), u8 *, 0x17C);
            temp_r0_4_c = temp_r0_4;
            if (!((u32) temp_r0_4_c <= (u32) var_r8)) {
                var_r8 = temp_r0_4_c;
            }
        }
        temp_r0_5 = M2C_FIELD(self_t, u8 **, 0x110);
        if (temp_r0_5 != 0 && M2C_FIELD(M2C_FIELD(temp_r0_5, u8 **, 0), s32 (**)(...), 0x98)(temp_r0_5) != 0) {
            temp_r0_6 = M2C_FIELD(M2C_FIELD(self_t, u8 **, 0x110), u8 *, 0x17C);
            if (!((u32) temp_r0_6 <= (u32) var_r8)) {
                var_r8 = temp_r0_6;
            }
        }
        temp_r6 = sub_DllBattle_0005C1B8(self_t);
        temp_r6_c = temp_r6;
        if (!(M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x58) & 1)) {
            if (!(sub_DllBattle_00000B60(&data_DllBattle_001093BC) == 0)) {
                M2C_FIELD(&data_DllBattle_00012378, Vec3 *, 0).Set(125.0f, 89.0f, 342.0f);
                M2C_FIELD(&data_DllBattle_00012378, Vec3 *, 0xC).Set(155.0f, 79.0f, 386.0f);
                M2C_FIELD(&data_DllBattle_00012378, Vec3 *, 0x18).Set(186.0f, 77.0f, 410.0f);
                M2C_FIELD(&data_DllBattle_00012378, Vec3 *, 0x24).Set(233.0f, 138.0f, 434.0f);
                M2C_FIELD(&data_DllBattle_00012378, Vec3 *, 0x30).Set(238.0f, 136.0f, 453.0f);
                M2C_FIELD(&data_DllBattle_00012378, Vec3 *, 0x3C).Set(243.0f, 134.0f, 472.0f);
                M2C_FIELD(&data_DllBattle_00012378, Vec3 *, 0x48).Set(165.0f, 200.0f, 419.0f);
                M2C_FIELD(&data_DllBattle_00012378, Vec3 *, 0x54).Set(191.0f, 199.0f, 466.0f);
                M2C_FIELD(&data_DllBattle_00012378, Vec3 *, 0x60).Set(460.0f, -266.0f, 533.0f);
                sub_DllBattle_00000B68(&data_DllBattle_001093BC);
            }
        }
        if (!(M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x54) & 1) && sub_DllBattle_00000B60(&data_DllBattle_001093B8) != 0) {
            M2C_FIELD(&data_DllBattle_000123E4, Vec3 *, 0).Set(-50.0f, 15.0f, 0.0f);
            M2C_FIELD(&data_DllBattle_000123E4, Vec3 *, 0xC).Set(-47.0f, 42.0f, 0.0f);
            M2C_FIELD(&data_DllBattle_000123E4, Vec3 *, 0x18).Set(-35.0f, 70.0f, 0.0f);
            M2C_FIELD(&data_DllBattle_000123E4, Vec3 *, 0x24).Set(-50.0f, 60.0f, 0.0f);
            M2C_FIELD(&data_DllBattle_000123E4, Vec3 *, 0x30).Set(-35.0f, 70.0f, 0.0f);
            M2C_FIELD(&data_DllBattle_000123E4, Vec3 *, 0x3C).Set(-20.0f, 80.0f, 0.0f);
            M2C_FIELD(&data_DllBattle_000123E4, Vec3 *, 0x48).Set(-20.0f, 120.0f, 88.0f);
            M2C_FIELD(&data_DllBattle_000123E4, Vec3 *, 0x54).Set(-10.0f, 125.0f, 88.0f);
            M2C_FIELD(&data_DllBattle_000123E4, Vec3 *, 0x60).Set(-30.0f, 150.0f, 88.0f);
            sub_DllBattle_00000B68(&data_DllBattle_001093B8);
        }
        *fovy = 0.5235988f;
        sPos = (s32 *)((u8 *)&data_DllBattle_000123E4 + (var_r8 * 0x24) + (temp_r6_c * 0xC));
        {
            M2C_UNK32 *at = &(*count);
            *at = (M2C_UNK32) M2C_FIELD(sPos, M2C_UNK32 *, 0);
        }
        M2C_FIELD(pos_t, M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(sPos, M2C_UNK32 *, 4);
        {
            M2C_UNK32 *at_4 = &M2C_FIELD(pos_t, M2C_UNK32 *, 8);
            *at_4 = (M2C_UNK32) M2C_FIELD(sPos, M2C_UNK32 *, 8);
        }
        sTarget = ((s32 *)((u8 *)&data_DllBattle_00012378 + (var_r8 * 0x24) + (temp_r6_c * 0xC)));
        M2C_FIELD(arg1_c, M2C_UNK32 *, 0) = (M2C_UNK32) M2C_FIELD(sTarget, M2C_UNK32 *, 0);
        M2C_FIELD(arg1_c, M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(sTarget, M2C_UNK32 *, 4);
        M2C_FIELD(arg1_c, M2C_UNK32 *, 8) = (M2C_UNK32) M2C_FIELD(sTarget, M2C_UNK32 *, 8);
    } else {
        return;
    }
}
