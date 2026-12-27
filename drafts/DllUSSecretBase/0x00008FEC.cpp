//! DllUSSecretBase:0x00008FEC sub_DllUSSecretBase_00008FEC
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"
#include "DllUSSecretBase/SBGoodsSize.h"
extern "C" SBGoodsSize *sub_DllUSSecretBase_00000188(u32, SBGoodsSize *);
//! DllUSSecretBase:0x00008FEC sub_DllUSSecretBase_00008FEC
extern "C" Vec3 *sub_DllUSSecretBase_00008FEC(Unk_DllUSSecretBase_vtable_00012344 *self, Vec3 *out) {
    SBGoodsSize size;
    SBGoodsSize* a_72 = &size;
    sub_DllUSSecretBase_00000188(self->m_4, a_72);
    f32 z = (f32)(size.m_8 - 1) * 18.0f * 0.5f;
    f32 x = (f32)(size.m_0 - 1) * 18.0f * 0.5f;
    Vec3Init half(x, 0.0f, z);
    const Vec3 &pos = self->m_1c;
    f32 px = pos.x + half.x;
    f32 py = pos.y + half.y;
    f32 pz = pos.z + half.z;
    out->z = pz;
    out->x = px;
    out->y = py;
    out->z = pz;
    return out;
}
