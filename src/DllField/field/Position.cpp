//@flags: fpregO2
// The rail constructors of the position and the grid object: a record of another kind is reported and reset.
#include "types.h"
#include "field/Position.h"
#include "proto/sub_DllField_00000330.h"

//! DllField:0x0008B278 _ZN5field12PositionRailC1ENS_15PositionContextERKNS_14PositionRecordE
field::PositionRail::PositionRail(PositionContext ctx, const PositionRecord &rec) : PositionBase(ctx, rec)
{
    if (m_c.m_type != POSITION_RAIL) {
        sub_DllField_00000330(0, 0, 0);
        sub_DllField_00091AD0(&m_c);
    }
}

//! DllField:0x00091614 _ZN5field8GridRailC1ENS_15PositionContextERKNS_14PositionRecordE
field::GridRail::GridRail(PositionContext ctx, const PositionRecord &rec) : GridBase(ctx, rec)
{
    if (m_c.m_type != POSITION_RAIL) {
        sub_DllField_00000330(0, 0, 0);
        sub_DllField_00091AD0(&m_c);
    }
}
