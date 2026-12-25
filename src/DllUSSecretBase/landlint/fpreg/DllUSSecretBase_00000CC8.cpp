//@flags: fpreg
//! DllUSSecretBase:0x00000CC8 sub_DllUSSecretBase_00000CC8
#include "types.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008FEC.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008ED8.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008BD8.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008C5C.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_000001A0.h"
#include "proto/sub_DllUSSecretBase_00000188.h"
#include "DllUSSecretBase/SecretBaseSlope.h"
#include "DllUSSecretBase/SecretBaseGoodsSet.h"
#include "DllUSSecretBase/SBGoodsSize.h"
typedef Unk_DllUSSecretBase_vtable_00012344 GoodsModel;
static __forceinline void Place(GoodsModel *self, Vec3 *pv) {
    Vec3 *r = sub_DllUSSecretBase_00008FEC(self, pv);
    GoodsModel * self_in = self;  // needed for the match
    r->x += self_in->m_28.x;
    r->y += self->m_28.y;
    r->z += self->m_28.z;
    sub_DllUSSecretBase_000001A0(reinterpret_cast<Unk_main_vtable_005DDFFC *>(self->m_44), pv);
}
extern "C" void sub_DllUSSecretBase_00000CC8(SecretBaseGoodsSet *set)
{
    if (set->m_04 == 0) {
        return;
    }
    GoodsModel *base = set->m_04->m_04;
    sub_DllUSSecretBase_00008ED8(base, set->m_08, set->m_0a);
    sub_DllUSSecretBase_00008BD8(base, set->m_0c);
    sub_DllUSSecretBase_00008C5C(base, set->m_10);
    SecretBaseGoodsEntry *e = set->m_14;
    for (u32 i = 0; i < set->m_140; i++, e++) {
        GoodsModel *m = e->m_08->m_04;
        sub_DllUSSecretBase_00008ED8(m, e->m_00, e->m_02);
        GoodsModel *top = m;  // needed for the match
        f32 y;
        {  // needed for the match
            SBGoodsSize size;
            sub_DllUSSecretBase_00000188(base->m_4, &size.m_0);
            y = base->m_1c.y + size.m_4;
        }
        if (top->m_44 == 0) {
            sub_DllUSSecretBase_000001B0(0, 0, 0);
        } else {
            Vec3 v;
            top->m_1c.y = y;
            Place(top, &v);
        }
        sub_DllUSSecretBase_00008C5C(m, e->m_04);
    }
}
