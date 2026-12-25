//@flags: fpreg
//! DllField:0x00066C70 sub_DllField_00066C70
#include "types.h"
#include "DllField/FieldMoveActorModel.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/Unk_DllField_00066C70.h"
#include "DllField/sub_DllField_00000DF8.h"
#include "DllField/sub_DllField_00002238.h"
#include "DllField/sub_DllField_00002340.h"
#include "DllField/sub_DllField_00002348.h"
#include "DllField/sub_DllField_00002360.h"
#include "DllField/sub_DllField_00003928.h"
#include "DllField/sub_DllField_00003930.h"
#include "DllField/sub_DllField_00003938.h"
#include "DllField/sub_DllField_00003940.h"
#include "DllField/sub_DllField_00040F3C.h"
#include "DllField/sub_DllField_00066C70.h"
#include "proto/sub_DllField_00001380.h"

extern "C" void sub_DllField_00066C70(Unk_DllField_00066C70 *self, s32 arg)
{
    u8 *last = &self->m_C;
    FieldMoveActor *actor = self->m_0;
    FieldMoveMapData *map = actor->m_8b4->m_18;
    FieldMoveGrid *grid = map->m_7C;
    u32 attr = sub_DllField_00002348(actor);
    switch (attr) {
    case 0xFFF0:
        return;
    case 0xFFF1:
    case 0xFFF2:
        break;
    case 0xFFF3:
        return;
    default:
        *last = attr;
        break;
    }
    s32 x = sub_DllField_00002238(actor);
    s32 z = sub_DllField_00002340(actor);
    FieldMoveQuery query;
    sub_DllField_0008F6EC(&query, grid, map);
    sub_DllField_00000DC0(actor, &query);
    s32 nx, nz;
    sub_DllField_0008A7D8(&query, &nx, &nz);
    if (nx == x && nz == z) {
        sub_DllField_00002360(actor, 0xFFF0);
        return;
    }
    s32 dir = sub_DllField_00040F3C(self, nx, nz, x, z, arg);
    if (dir == 9) {
        sub_DllField_00002360(actor, 0xFFF3);
        sub_DllField_00001380(actor, 1, sub_DllField_00000C30(actor));
        return;
    } else {
        u16 a = sub_DllField_00003928(actor);
        u16 b = sub_DllField_00003930(actor);
        sub_DllField_00003938(actor, 0);
        sub_DllField_00003940(actor, 0);
        s32 hit = sub_DllField_00000DF8(actor, dir, 0);
        sub_DllField_00003938(actor, a);
        sub_DllField_00003940(actor, b);
        if (hit) {
            sub_DllField_00001380(actor, 1, dir);
            sub_DllField_00002360(actor, 0xFFF2);
            return;
        }
    }
    sub_DllField_00001380(actor, *last, dir);
    sub_DllField_00002360(actor, 0xFFF1);
}
