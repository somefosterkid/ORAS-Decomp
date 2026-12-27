//@flags: fpreg
//! DllPhotoSaverSecretBase:0x000018BC sub_DllPhotoSaverSecretBase_000018BC
#include "types.h"
#include "Vec3.h"
#include "DllPhotoSaverSecretBase/Unk_DllPhotoSaverSecretBase_000018BC.h"

extern "C" {
extern Unk_DllPhotoSaverSecretBase_00005520 data_DllPhotoSaverSecretBase_00005520;
extern u32 data_DllPhotoSaverSecretBase_00005528;
extern Unk_DllPhotoSaverSecretBase_00005568 data_DllPhotoSaverSecretBase_00005568;
extern const Unk_DllPhotoSaverSecretBase_00003000 data_DllPhotoSaverSecretBase_00003000;
extern const s32 data_DllPhotoSaverSecretBase_00003060[];
extern const Unk_DllPhotoSaverSecretBase_00003078 data_DllPhotoSaverSecretBase_00003078;
void *sub_DllPhotoSaverSecretBase_00000180(u32 size, void *heap);
s32 sub_DllPhotoSaverSecretBase_000003C8(void *flags);
void sub_DllPhotoSaverSecretBase_000003D0(void *flags);
void sub_DllPhotoSaverSecretBase_000003D8(Unk_DllPhotoSaverSecretBase_000018BC_Self *self, Unk_DllPhotoSaverSecretBase_000018BC_Arg *arg, s32 arg2, s32 a3, s32 *a4, s32 a5, const s32 *a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
void *sub_DllPhotoSaverSecretBase_000002C8(void);
void *sub_DllPhotoSaverSecretBase_000002D0(void *a0);
void *sub_DllPhotoSaverSecretBase_00000218(Unk_DllPhotoSaverSecretBase_000018BC_Self *self);
void *sub_DllPhotoSaverSecretBase_00000240(Unk_DllPhotoSaverSecretBase_000018BC_Self *self);
void sub_DllPhotoSaverSecretBase_000003E0(void *a0, void *a1, s32 a2, u32 a3, Unk_DllPhotoSaverSecretBase_000018BC_Arg *a4, s32 a5);
void sub_DllPhotoSaverSecretBase_000003E8(void *a0, void *a1, s32 a2, s32 a3, const void *a4, Unk_DllPhotoSaverSecretBase_000018BC_Arg *a5, s32 a6);
void sub_DllPhotoSaverSecretBase_000003F0(void *a0, s32 a1, s32 a2, s32 a3);
void *sub_DllPhotoSaverSecretBase_000003F8(Unk_DllPhotoSaverSecretBase_000018BC_Self *self);
void *sub_DllPhotoSaverSecretBase_00000400(void *a0, void *a1);
void *sub_DllPhotoSaverSecretBase_00000408(void *a0, s32 a1, s32 a2, s32 a3);
void sub_DllPhotoSaverSecretBase_00000410(void *a0, void *a1, const void *a2, s32 a3);
void sub_DllPhotoSaverSecretBase_00000418(void *a0, s32 a1);
void sub_DllPhotoSaverSecretBase_00000420(void *a0, s32 a1);
void sub_DllPhotoSaverSecretBase_00000428(Vec3 *out, void *a1, s32 a2, s32 a3);
void sub_DllPhotoSaverSecretBase_00000430(void *out, void *a1, s32 a2, s32 a3);
s32 sub_DllPhotoSaverSecretBase_00000440(Unk_DllPhotoSaverSecretBase_000018BC_Self *self, s32 a1);
void *sub_DllPhotoSaverSecretBase_00000448(void *a0, const void *a1, s32 a2);
void sub_DllPhotoSaverSecretBase_00000450(Unk_DllPhotoSaverSecretBase_000018BC_Self *self, s32 a1, s32 a2, s32 a3);
void sub_DllPhotoSaverSecretBase_00000458(void *a0, s32 a1);
}

static __forceinline void SetVec(Vec3 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

extern "C" void sub_DllPhotoSaverSecretBase_000018BC(Unk_DllPhotoSaverSecretBase_000018BC_Self *self, Unk_DllPhotoSaverSecretBase_000018BC_Arg *arg, s32 arg2) {
    if (!(data_DllPhotoSaverSecretBase_00005520.m_4 & 1) && sub_DllPhotoSaverSecretBase_000003C8(&data_DllPhotoSaverSecretBase_00005520.m_4)) {
        data_DllPhotoSaverSecretBase_00005520.m_20[2] = 0x2B;
        sub_DllPhotoSaverSecretBase_000003D0(&data_DllPhotoSaverSecretBase_00005520.m_4);
    }
    Unk_DllPhotoSaverSecretBase_000018BC_Self * self_in = self;
    const s32 &k = 1;
    const s32 &k_2 = 2;
    const s32 &k_3 = 1;
    const s32 &k_4 = 0x3B;
    const s32 &k_5 = 1;
    const s32 &k_6 = 0;
    const s32 &k_7 = 8;
    sub_DllPhotoSaverSecretBase_000003D8(self_in, arg, arg2, k, data_DllPhotoSaverSecretBase_00005520.m_20, k_2, data_DllPhotoSaverSecretBase_00003060, k_3, k_4, k_5, k_6, k_7);
    {
        Unk_DllPhotoSaverSecretBase_Ids ids = data_DllPhotoSaverSecretBase_00003000.m_8;
        void *res = sub_DllPhotoSaverSecretBase_000002D0(sub_DllPhotoSaverSecretBase_000002C8());
        sub_DllPhotoSaverSecretBase_000003E0(sub_DllPhotoSaverSecretBase_00000218(self), res, 0, (u32)(ids.m_0), arg, 1);
        void *res2 = sub_DllPhotoSaverSecretBase_00000240(self);
        const s32 &k_8 = 0;
        sub_DllPhotoSaverSecretBase_000003E8(sub_DllPhotoSaverSecretBase_00000218(self), res2, 1, k_8, &data_DllPhotoSaverSecretBase_00003000, arg, 0);
        for (u32 i = 0; i < 2; i++) {
            sub_DllPhotoSaverSecretBase_000003F0(sub_DllPhotoSaverSecretBase_00000218(self), 0, ids.m_0[i], 1);
        }
    }
    sub_DllPhotoSaverSecretBase_000003F0(sub_DllPhotoSaverSecretBase_00000218(self), 0, 0x22, 0);
    if (!(data_DllPhotoSaverSecretBase_00005520.m_8 & 1) && sub_DllPhotoSaverSecretBase_000003C8(&data_DllPhotoSaverSecretBase_00005528)) {
        {
            Vec3 *v = &data_DllPhotoSaverSecretBase_00005568.m_0;
            f32 y = -290.0f;
            v->x = 0.0f;
            v->y = y;
            v->z = 0.0f;
        }
        data_DllPhotoSaverSecretBase_00005568.m_C = 1.0f;
        data_DllPhotoSaverSecretBase_00005568.m_10 = 1.0f;
        {
            Vec3 *v = &data_DllPhotoSaverSecretBase_00005568.m_14;
            f32 x = 0.0f;
            f32 y = 0.0f;
            f32 z = 0.0f;
            v->x = x;
            v->y = y;
            v->z = z;
        }
        sub_DllPhotoSaverSecretBase_000003D0(&data_DllPhotoSaverSecretBase_00005528);
    }
    void *obj = sub_DllPhotoSaverSecretBase_00000180(0x18, arg->m_4);
    if (obj) {
        obj = sub_DllPhotoSaverSecretBase_00000400(obj, sub_DllPhotoSaverSecretBase_000003F8(self));
    }
    self->m_84 = obj;
    sub_DllPhotoSaverSecretBase_00000410(self->m_84, sub_DllPhotoSaverSecretBase_00000408(self->m_84, (s32)(arg->m_4), (s32)(arg->m_10), 1), &data_DllPhotoSaverSecretBase_00005568, 0);
    sub_DllPhotoSaverSecretBase_00000418(self->m_84, 1);
    sub_DllPhotoSaverSecretBase_00000420(self->m_84, 1);
    {
        Vec3 posA;
        Vec3 posB;
        Unk_DllPhotoSaverSecretBase_Rect rect;
        sub_DllPhotoSaverSecretBase_00000428(&posA, sub_DllPhotoSaverSecretBase_00000218(self), 0, 8);
        Unk_DllPhotoSaverSecretBase_000018BC_Self * h0 = self;
        sub_DllPhotoSaverSecretBase_00000428(&posB, sub_DllPhotoSaverSecretBase_00000218(h0), 0, 9);
        sub_DllPhotoSaverSecretBase_00000430(&rect, sub_DllPhotoSaverSecretBase_00000218(h0), 0, 8);
        Unk_DllPhotoSaverSecretBase_00003078 desc = data_DllPhotoSaverSecretBase_00003078;
        desc.m_0 = arg->m_4;
        desc.m_4 = (void *)(sub_DllPhotoSaverSecretBase_00000440(h0, 0));
        desc.m_20 = posA.y;
        desc.m_24 = rect.m_8 - rect.m_0;
        desc.m_28 = posA.y - posB.y;
        desc.m_44 = h0->m_74;
        desc.m_4C = sub_DllPhotoSaverSecretBase_000002D0(sub_DllPhotoSaverSecretBase_000002C8());
        desc.m_50 = h0->m_84;
        void *made = sub_DllPhotoSaverSecretBase_00000180(0xE0, arg->m_4);
        if (made) {
            made = sub_DllPhotoSaverSecretBase_00000448(made, &desc, 0);
        }
        h0->m_80 = made;
    }
    sub_DllPhotoSaverSecretBase_00000450(self, 0, 2, self->v3C(0));
    sub_DllPhotoSaverSecretBase_00000450(self, 0, 6, self->v3C(1));
    sub_DllPhotoSaverSecretBase_00000458(self->m_80, 1);
}
