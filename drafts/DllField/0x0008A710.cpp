//! DllField:0x0008A710 sub_DllField_0008A710
#include "types.h"
#include "DllField/PositionRequest.h"

extern "C" s32 sub_DllField_000868A4(field::GridVector *grid, field::PositionVector *position);
extern "C" s32 sub_DllField_000917D4(field::GridRail *grid, field::PositionRail *position);
extern "C" void sub_DllField_00086AD4(field::GridVector *grid, field::PositionRecord *record);
extern "C" void sub_DllField_00086C60(field::GridRail *grid, field::PositionRecord *record);
extern "C" void sub_DllField_00086BB0(PositionRequest *request, s32 half);

extern "C" s32 sub_DllField_0008A710(PositionRequest *from, PositionRequest *to)
{
    s32 result;
    if (from->m_record.m_type == field::POSITION_VECTOR) {
        field::PositionVector position(from->m_context, from->m_record);
        field::GridVector grid(from->m_context);
        result = sub_DllField_000868A4(&grid, &position);
        sub_DllField_00086AD4(&grid, &to->m_record);
    } else {
        field::PositionRail rail(from->m_context, from->m_record);
        field::GridRail grid(from->m_context);
        result = sub_DllField_000917D4(&grid, &rail);
        sub_DllField_00086C60(&grid, &to->m_record);
    }
    sub_DllField_00086BB0(to, 0);
    return result;
}
