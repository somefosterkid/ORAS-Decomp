//@flags: fpreg
//! DllField:0x0008E904 sub_DllField_0008E904
#include "types.h"
#include "DllField/PositionRequest.h"

static inline void SnapToCell(Vec3 *pos)
{
    int x = (int)pos->x / 18;
    int z = (int)pos->z / 18;
    x = x * 18 + 9;
    z = z * 18 + 9;
    pos->x = (f32)x;
    pos->z = (f32)z;
}

//! DllField:0x0008E904 sub_DllField_0008E904
extern "C" bool sub_DllField_0008E904(PositionRequest *request)
{
    bool result;
    if (request->m_record.m_type == field::POSITION_VECTOR) {
        field::PositionVector position(request->m_context, request->m_record);
        result = true;
        SnapToCell(&position.m_c.m_pos);
        field::PositionRecord *record = &request->m_record;
        sub_DllField_00078024(&position, record);
    } else {
        field::PositionRail rail(request->m_context, request->m_record);
        field::PositionRail *current = &rail;
        field::PositionOwner *owner = current->m_4.m_0;
        current->vf7();
        field::RailPlace to;
        result = owner->Query(&current->m_c.m_rail, 0, &to, &current->m_c.m_14, &current->m_c.m_20, 0);
        sub_DllField_00078044(&rail, &request->m_record);
    }
    return result;
}
