//@flags: fpreg
//! DllField:0x00086A0C _ZN5field14PositionVectorC1ENS_15PositionContextERKNS_14PositionRecordE
#include "types.h"
#include "Vec3.h"
#include "field/Position.h"
#include "proto/sub_DllField_00000330.h"

extern "C" void sub_DllField_000915C8(field::PositionRecord *rec, const Vec3 *pos);

field::PositionVector::PositionVector(PositionContext ctx, const PositionRecord &rec) : PositionBase(ctx, rec)
{
    if (m_c.m_type != POSITION_RAIL) {
        return;
    }
    sub_DllField_00000330(0, 0, 0);
    Vec3 zero;
    zero.x = 0.0f;
    zero.y = 0.0f;
    zero.z = 0.0f;
    sub_DllField_000915C8(&m_c, &zero);
}
