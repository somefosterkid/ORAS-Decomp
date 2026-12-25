//@flags: fpreg
//! DllField:0x00086AF4 _ZN5field10GridVectorC1ENS_15PositionContextERKNS_14PositionRecordE
#include "types.h"
#include "field/Position.h"
#include "proto/sub_DllField_00000330.h"
field::GridVector::GridVector(PositionContext ctx, const PositionRecord &rec) : GridBase(ctx, rec)
{
    if (m_c.m_type != POSITION_VECTOR) {
        sub_DllField_00000330(0, 0, 0);
        Vec3 zero;
        zero.x = 0.0f;
        zero.y = 0.0f;
        zero.z = 0.0f;
        sub_DllField_000915C8(&m_c, &zero);
    }
}
