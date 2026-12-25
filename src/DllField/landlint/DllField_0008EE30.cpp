//! DllField:0x0008EE30 sub_DllField_0008EE30
#include "types.h"
#include "DllField/PositionRequest.h"
extern "C" bool sub_DllField_00077E7C(field::PositionVector *position, field::PositionRecord *record);
extern "C" bool sub_DllField_00077F30(field::PositionRail *position, field::PositionRecord *record);

extern "C" bool sub_DllField_0008EE30(PositionRequest *req, u32 type)
{
    bool ok = true;
    if (req->m_record.m_type != type) {
        if (type == field::POSITION_VECTOR) {
            field::PositionVector position(req->m_context);
            ok = sub_DllField_00077E7C(&position, &req->m_record);
            sub_DllField_00078024(&position, &req->m_record);
        } else {
            field::PositionRail position(req->m_context);
            ok = sub_DllField_00077F30(&position, &req->m_record);
            sub_DllField_00078044(&position, &req->m_record);
        }
    }
    req->m_failed = !ok;
    return ok;
}
