//@flags: fpregO2
//! DllField:0x0008EF9C sub_DllField_0008EF9C
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldSysChain.h"
#include "DllField/Unk_DllField_0009A330.h"
#include "proto/sub_DllField_00000D98.h"
#include "proto/sub_DllField_00000BD0.h"
#include "DllField/sub_DllField_000906E0.h"
#include "DllField/sub_DllField_00000BE0.h"

extern "C" void sub_DllField_0008EF9C(FieldMgr164 *unit, FieldMoveAttr *out)
{
    FieldMgr164 *unit_s = unit;
    Vec3 twinVec[2];
    if (unit->m_7d1 != 0) {
        sub_DllField_00000D98(unit->m_c, &twinVec[1].x);
        FieldEvActor *actor = sub_DllField_00000BD0(unit->m_c);
        if (actor != 0 && sub_DllField_000906E0(actor, unit_s->m_7d0, &twinVec[0]) != 0) {
            twinVec[0].y = twinVec[1].y;
            out->m_0 = 0;
            out->m_pos.x = twinVec[0].x;
            out->m_pos.y = twinVec[0].y;
            out->m_pos.z = twinVec[0].z;
            out->m_14 = Vec3Init(0.0f, 0.0f, 1.0f);
            out->m_20 = Vec3Init(0.0f, 1.0f, 0.0f);
            return;
        }
    }
    *out = *sub_DllField_00000BE0(unit_s->m_c);
}
