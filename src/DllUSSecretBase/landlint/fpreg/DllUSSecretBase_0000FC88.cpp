//@flags: fpreg
//! DllUSSecretBase:0x0000FC88 sub_DllUSSecretBase_0000FC88
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"
#include "DllUSSecretBase/SecretBaseSlope.h"
#include "DllUSSecretBase/SBGroundHit.h"
extern const SBTileCell data_DllUSSecretBase_00011104[4][2];
extern "C" void sub_DllUSSecretBase_000008C8(u32, u32 *);
extern "C" void sub_DllUSSecretBase_000008D0(u32, u32 *);
extern "C" u32 sub_DllUSSecretBase_000008D8(u32);
extern "C" u32 sub_DllUSSecretBase_000008E0(u32);
extern "C" u32 sub_DllUSSecretBase_000008F0(u32, u32);
extern "C" s32 sub_DllUSSecretBase_0000FC88(Unk_DllUSSecretBase_vtable_00012344 *self, Vec3 *pos, s32 x, s32 z, SBGroundHit *hit) {
    u32 tx = 0;
    s32 ty = 0;
    sub_DllUSSecretBase_00006E00(self, x, z, &tx, &ty);
    u8 dir = SBGoodsDir(self);
    if (tx >= 2 || ty < 0 || ty >= 4) {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        return 0;
    }
    const SBTileCell &tile = data_DllUSSecretBase_00011104[ty][tx];
    u32 attr = hit->m_attr;
    u32 cell = sub_DllUSSecretBase_000008F0(tile.m_2, dir);
    sub_DllUSSecretBase_000008D0(cell, &attr);
    u32 low = sub_DllUSSecretBase_000008D8(attr);
    u32 flags = sub_DllUSSecretBase_000008E0(cell) | low;
    if (tx == 1 && ty == 2) {
        sub_DllUSSecretBase_000008C8(flags | 1, &attr);
    } else {
        sub_DllUSSecretBase_000008C8(flags, &attr);
    }
    hit->m_attr = attr;
    self->vf13(pos, x, z, &hit->m_height, &hit->m_normal);
    return 1;
}
