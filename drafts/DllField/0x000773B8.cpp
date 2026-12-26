//@flags: fpreg
//! DllField:0x000773B8 sub_DllField_000773B8
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A848.h"
#include "DllField/Unk_Field36.h"
#include "DllField/FieldSlideHit.h"

extern "C" {
void sub_DllField_00090314(Unk_F36Pair34 *ctx, u32 a, FieldSlideOwnerData *data);
s32 sub_DllField_00064698(Unk_DllField_vtable_0010A848 *self, u8 dir, s32 *found, Unk_F36Pair34 *ctx, s32 *kind, s32 count);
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
    Unk_DllField_vtable_0010A848 *self_s = self;
    s32 res2;
    int kHeld2 = 2;
    for (;;) {
        if (in->m_0 == 9) {
            s32 r9;
            if (sDllField_SlideBlocked(self_s, in, &r9)) {
                return r9;
            }
            continue;
        }
        {
            Unk_F36Pair34 ctx;
            s32 found;
            FieldSlideHit hit;
            s32 res;
            Unk_DllField_vtable_0010A848 * self_in = self;
            sub_DllField_00090314(&ctx, ((FieldSlideOwnerData *) (self_in->m_34->m_10c))->m_7c, ((FieldSlideOwnerData *) (self_in->m_34->m_10c)));
            s32 kind = 0;
            s32 r = sub_DllField_00064698(self, in->m_0, &found, &ctx, &kind, kHeld2);
            hit = *in;
            s32 r_in = r;
            res = sub_DllField_000644B8(self, r_in, &ctx, found, in, in->m_0, kind, 2, &hit, in);
            switch (res) {
            case 4:
                for (u32 i = 0; i < 2; i++) {
                    u32 r_ = sub_DllField_000020D8(in->m_0, data_DllField_000F1002[i]);
                    u8 dir = r_;
                    u8 dir_in = dir;
                    s32 r2 = sub_DllField_00064698(self, dir_in, &found, &ctx, &out->m_20, 1);
                    out->m_0 = dir;
                    out->m_8 = *sub_DllField_00000B78(dir);
                    res2 = sub_DllField_000644B8(self, r_, &ctx, found, out, out->m_0, out->m_20, 2, out, in);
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
