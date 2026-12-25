//@flags: fpreg
//! DllField:0x0008F630 sub_DllField_0008F630
#include "types.h"
#include "DllField/PositionRequest.h"

extern "C" s32 sub_DllField_00077D98(field::PositionVector *position, field::GridVector *grid);
extern "C" s32 sub_DllField_0008B008(field::PositionRail *position, field::GridRail *grid);

extern "C" s32 sub_DllField_0008F630(PositionRequest *from, PositionRequest *to)
{
    s32 result;
    if (from->m_record.m_type == field::POSITION_VECTOR) {
        field::GridVector grid(from->m_context, from->m_record);
        field::PositionVector position(from->m_context);
        result = sub_DllField_00077D98(&position, &grid);
        sub_DllField_00078024(&position, &to->m_record);
    } else {
        field::GridRail grid(from->m_context, from->m_record);
        field::PositionRail position(from->m_context);
        result = sub_DllField_0008B008(&position, &grid);
        sub_DllField_00078044(&position, &to->m_record);
    }
    return result;
}
