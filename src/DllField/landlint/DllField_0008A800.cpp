//! DllField:0x0008A800 sub_DllField_0008A800
#include "types.h"
#include "DllField/PositionRequest.h"
#include "DllField/sub_DllField_00086AD4.h"
#include "DllField/sub_DllField_00086BB0.h"
#include "DllField/sub_DllField_00086C60.h"
#include "DllField/sub_DllField_0008661C.h"

extern "C" s32 sub_DllField_0008A800(PositionRequest *request, s32 dx, s32 dz) {
    bool moved;
    if (request->m_record.m_type == field::POSITION_VECTOR) {
        field::GridVector grid(request->m_context, request->m_record);
        moved = true;
        f32 fz = dz;  // needed for the match
        f32 fx = dx;  // needed for the match
        grid.m_c.m_pos.x += fx;
        grid.m_c.m_pos.z += fz;
        sub_DllField_00086AD4(&grid, &request->m_record);
    } else {
        field::GridRail grid(request->m_context, request->m_record);
        moved = sub_DllField_0008661C(&grid, dx, dz);
        sub_DllField_00086C60(&grid, &request->m_record);
    }
    sub_DllField_00086BB0(request, 1);
    request->m_failed = !moved;
    return moved;
}
