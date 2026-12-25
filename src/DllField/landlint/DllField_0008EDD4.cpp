//! DllField:0x0008EDD4 sub_DllField_0008EDD4
#include "types.h"
#include "DllField/PositionRequest.h"
#include "DllField/sub_DllField_000916B0.h"
#include "DllField/sub_DllField_00003FE8.h"

extern "C" s32 sub_DllField_0008EDD4(PositionRequest *request, Vec3 *pos) {
    field::PositionContext context = request->m_context;
    if (request->m_record.m_type != field::POSITION_VECTOR) {
        field::GridRail grid(context, request->m_record);
        return sub_DllField_000916B0(&grid, pos);
    } else {
        field::GridVector grid(context, request->m_record);
        sub_DllField_00003FE8(&grid.m_c.m_pos, pos);
        return 1;
    }
}
