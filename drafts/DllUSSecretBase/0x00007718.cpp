//@flags: fpreg
//! DllUSSecretBase:0x00007718 sub_DllUSSecretBase_00007718
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_struct_0000702C.h"

extern "C" s32 sub_DllUSSecretBase_00000188(u16, f32 *);
extern "C" s32 sub_DllUSSecretBase_0000702C(Unk_DllUSSecretBase_struct_0000702C *self, u32 a, u32 b, f32 *out);

static __forceinline bool OnBase(const Unk_DllUSSecretBase_MapBase *base, u32 x, u32 y) {
    return base->m_2c <= x && x < base->m_2c + 2 && y >= base->m_2e && y < base->m_2e + 2;
}

extern "C" s32 sub_DllUSSecretBase_00007718(Unk_DllUSSecretBase_struct_0000702C *self, u32 x, u32 y, u32 layer, f32 *out) {
    if (layer >= 3) {
        return 0;
    }
    Unk_DllUSSecretBase_MapBase *base = self->m_2c;
    if (base != 0 && layer != 0) {
        if (OnBase(base, x, y)) {
            *out = base->m_c + 36.0f;
            return 1;
        }
    }
    for (u32 i = layer + 1; i != 0; i--) {
        Unk_DllUSSecretBase_MapObj *obj = self->m_18[i - 1]->Get(x, y);
        if (obj != 0) {
            f32 pos[3];
            f32 size[3];
            sub_DllUSSecretBase_00000188(obj->m_4, pos);
            sub_DllUSSecretBase_00000188(obj->m_4, size);
            *out = obj->m_20 + size[1];
            return 1;
        }
    }
    return sub_DllUSSecretBase_0000702C(self, x, y, out);
}
