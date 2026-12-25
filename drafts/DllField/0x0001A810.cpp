//@flags: fpreg
//! DllField:0x0001A810 sub_DllField_0001A810
#include "types.h"
#include "DllField/Unk_DllField_0009224C.h"
#include "DllField/Unk_DllField_0001A810_Ctrl.h"


extern "C" void sub_DllField_00000E50(const Unk_DllField_0009224C *v, u8 *dir);
extern "C" f32 sub_DllField_00000E58(void *pad);
extern "C" f32 sub_DllField_00000E60(void *pad);

static __forceinline f32 Abs(f32 x) {
    return !((x < 0.0f)) ? x : -x;
}

static __forceinline Unk_DllField_0009224C VecInit(f32 x, f32 y, f32 z) {
    Unk_DllField_0009224C v;
    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}

extern "C" Unk_DllField_0001A810_Slot *sub_DllField_0001A810(Unk_DllField_0001A810_Ctrl *self, Unk_DllField_0009224C *out, f32 *scale, u8 *dir, u8 *padDir, Unk_DllField_0001A810_Pair *pair, int reset) {
    Unk_DllField_0001A810_Pair *pair_c = pair;
    Unk_DllField_0009224C *out_c = out;
    Unk_DllField_0001A810_Slot *slot = &self->m_77C;
    f32 x = slot->m_2C;
    if (Abs(x) > 0.0f || Abs(slot->m_30) > 0.0f) {
        out_c->x = x;
        out_c->y = 0.0f;
        out_c->z = -slot->m_30;
        sub_DllField_0009224C(out_c, out_c);
        *scale = 1.0f;
        sub_DllField_00000E50(out_c, dir);
        if (reset) {
            self->m_7D4 = 0;
            self->m_7D9 = 9;
            self->m_7D8 = 9;
        }
        f32 z = -sub_DllField_00000E58(self->m_6A0);
        Unk_DllField_0009224C v = VecInit(sub_DllField_00000E60(self->m_6A0), 0.0f, z);
        const Unk_DllField_0009224C * arg1_0 = &v;
        Unk_DllField_0001A810_Pair * pair_in = pair_c;
        sub_DllField_00000E50(arg1_0, padDir);
        if (pair_in) {
            pair_in->x = v.x;
            pair_in->y = v.z;
        }
        return slot;
    }
    *padDir = 9;
    *dir = 9;
    return 0;
}
