//@flags: fpreg
//! DllUSSecretBase:0x0000E690 sub_DllUSSecretBase_0000E690
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012320.h"

extern "C" s32 sub_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllUSSecretBase_00000368(s32 a, f32 *pos);
extern "C" s32 sub_DllUSSecretBase_000008A0(s32 a);

extern "C" s32 sub_DllUSSecretBase_0000E690(Unk_DllUSSecretBase_vtable_00012320 *self, s32 id, u32 a2) {
    if (self->m_c == 0) {
        return 0;
    }
    f32 pos[3];
    if (sub_DllUSSecretBase_000008A0(id) == 1 || sub_DllUSSecretBase_00000368(id, pos) == 0) {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        return 0;
    }
    u32 y = (u32)(pos[2] * 0.055555556f);
    u32 x = (u32)(pos[0] * 0.055555556f);
    if (self->m_4 <= x || self->m_8 <= y) {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        return 0;
    }
    Unk_DllUSSecretBase_MapObj *obj = self->m_18[1]->Get(x, y);
    if (obj != 0) {
        u32 ty = y;
        obj->vf12(pos, x, ty, a2);
        return 1;
    }
    return 0;
}
