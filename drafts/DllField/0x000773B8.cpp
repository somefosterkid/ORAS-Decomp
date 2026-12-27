//@flags: fpreg
//! DllField:0x000773B8 sub_DllField_000773B8
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A848.h"
#include "DllField/Unk_Field36.h"
#include "DllField/FieldSlideHit.h"

extern "C" {
void sub_DllField_00090314(Unk_F36Pair34 *ctx, u32 a, FieldSlideOwnerData *data);
s8 sub_DllField_00064698(Unk_DllField_vtable_0010A848 *self, s32 dir, s32 *found, Unk_F36Pair34 *ctx, s32 *kind, s8 count);
s32 sub_DllField_000644B8(Unk_DllField_vtable_0010A848 *self, u32 r, Unk_F36Pair34 *ctx, s32 found, FieldSlideHit *now, u8 dir, s32 kind, s32 count, FieldSlideHit *out, const FieldSlideHit *in);
u8 sub_DllField_00000C30(void *model);
u8 sub_DllField_000020D8(u8 dir, s8 turn);
const Vec3 *sub_DllField_00000B78(u8 dir);
extern const s8 data_DllField_000F1002[2];
}

static __forceinline bool sDllField_SlideBlocked(Unk_DllField_vtable_0010A848 *self, FieldSlideHit *const &in, s32 *res) {
    u8 dir = sub_DllField_00000C30(self->m_c);
    if (in->m_0 != 9) {
        if (in->m_0 != dir && in->m_19 == 0) {
            *res = 3;
            return true;
        }
        return false;
    }
    *res = self->m_14 != 0;
    return true;
}

extern "C" s32 sub_DllField_000773B8(Unk_DllField_vtable_0010A848 *self, FieldSlideHit *in, FieldSlideHit *out) {
    Unk_DllField_vtable_0010A848 * h4 = self;
    in = in;
    Unk_DllField_vtable_0010A848 *self_s = h4;
    s32 res2;
    for (;;) {
        if (in->m_0 == 9) {
            s32 r9;
            Unk_DllField_vtable_0010A848 * h0 = self_s;
            if (!(sDllField_SlideBlocked(h0, in, &r9))) {
                continue;
            }
            u32 h3 = (s16)r9;
            return h3;
        }
        {
            s32 r;
            Unk_F36Pair34 ctx;
            s32 found;
            u32 h6 = ((FieldSlideOwnerData *) (self->m_34->m_10c))->m_7c;
            FieldSlideHit hit;
            s32 h5 = 1;
            sub_DllField_00090314(&ctx, h6, ((FieldSlideOwnerData *) (self->m_34->m_10c)));
            s32 kind = 0;
            r = sub_DllField_00064698(self, in->m_0, &found, &ctx, &kind, h5);
            hit = *in;
            FieldSlideHit *hit_at = &hit;
            s32 res = sub_DllField_000644B8(self, (s8)r, &ctx, found, in, in->m_0, kind, h5, hit_at, in);
            s32 h7 = h5;
            switch (res) {
            case 4:
                for (u32 i = 0; i < 2; i++) {
                    u32 r_ = sub_DllField_000020D8(in->m_0, data_DllField_000F1002[i]);
                    s32 dir = r_;
                    Unk_F36Pair34 *ctx_at = &ctx;
                    s32 r2 = sub_DllField_00064698(self, dir, &found, ctx_at, &out->m_20, 1);
                    out->m_0 = dir;
                    out->m_8 = *sub_DllField_00000B78(dir);
                    res2 = sub_DllField_000644B8(self, r_, ctx_at, found, out, out->m_0, out->m_20, h7, out, in);
                    if (res2 != 4) {
                        return res2;
                    }
                }
            }
            *out = hit;
            out->m_20 = kind;
            return res;
        }
    }
}
