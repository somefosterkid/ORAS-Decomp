//@flags: fpreg
//! DllField:0x000644B8 sub_DllField_000644B8
#include "types.h"
#include "InlineCopy.h"
#include "DllField/Unk_f_DllField_000644B8.h"

extern "C" const Vec3 *sub_DllField_00000B78(u8 dir);
extern "C" int sub_DllField_000038C0(Unk_644B8_Arg7 *p);
extern "C" int sub_DllField_000E62CC(Unk_644B8_Self *self, s32 id, s32 a, u8 *dir, s32 b);
extern "C" int sub_DllField_000E81C4(Unk_644B8_Self *self, Unk_644B8_Rec *rec);

static __forceinline int FailCode(int kind) {
    switch (kind) {
    case 0x18:
    case 0x19:
        return 0x1c;
    case 0x21:
        return 0x23;
    }
    return 4;
}

static __forceinline Unk_644B8_Checker *GetChecker(Unk_644B8_Mid *mid, const u8 &i) {
    return mid->m_1a8[i];
}

extern "C" int sub_DllField_000644B8(Unk_644B8_Self *self, u32 flags, u32 unused, s32 id, const Unk_644B8_Rec *src,
                                     s32 a6, Unk_644B8_Arg7 *a7, s32 kind, Unk_644B8_Out *out, const u8 *pdir) {
    Unk_644B8_Arg7 *a7_s2 = a7;
    s32 kind_s = kind;
    Unk_644B8_Arg7 *a7_s = a7;
    Unk_644B8_Rec rec;
    CopyBlockTo<f32, 8>(reinterpret_cast<f32 *>(&rec), reinterpret_cast<const f32 *>(src));
    CopyBlockTo<u32, 6>(rec.m_20, src->m_20);
    int result = kind;
    if (id != -1) {
        if (self->m_34->m_1a0->vf9(self->m_c, rec.m_dir)) {
            return FailCode(kind);
        }
        for (int i = 0; i < 4; i++) {
            Unk_644B8_Checker *c = GetChecker(self->m_34, i);
            if (c != 0 && c->vf9(self->m_c, rec.m_dir)) {
                return FailCode(kind);
            }
        }
        u8 dir;
        if ((flags & 2) && *pdir == src->m_dir && sub_DllField_000E62CC(self, id, a6, &dir, 0)) {
            switch (kind) {
            case 0x18:
            case 0x19:
                result = 0x1d;
                break;
            case 0x21:
                result = 0x24;
                break;
            default:
                result = 5;
                break;
            }
            out->m_dir = dir;
            out->m_8 = *sub_DllField_00000B78(dir);
            flags &= ~2;
        }
        if ((flags & 4) && a7_s2 != 0 && sub_DllField_000038C0(a7_s)) {
            flags &= ~4;
        }
    }
    if (flags == 0) {
        return result;
    }
    int r = sub_DllField_000E81C4(self, &rec);
    if (r != 0) {
        return r;
    }
    return FailCode(kind_s);
}
