//@flags: fpreg
//! DllField:0x0008EEE0 sub_DllField_0008EEE0
#include "types.h"
#include "DllField/PositionRequest.h"
#include "DllField/sub_DllField_00077E7C.h"
#include "DllField/sub_DllField_00077F30.h"

extern "C" bool sub_DllField_0008EEE0(PositionRequest *request, const field::PositionRecord *target, s32 set) {
    if (set != 0) {
        request->m_record = *target;
        return true;
    }
    bool ok;
    if (request->m_record.m_type == field::POSITION_VECTOR) {
        field::PositionVector position(request->m_context, request->m_record);
        ok = sub_DllField_00077E7C(&position, target);
        sub_DllField_00078024(&position, &request->m_record);
    } else {
        field::PositionRail position(request->m_context, request->m_record);
        ok = sub_DllField_00077F30(&position, target);
        sub_DllField_00078044(&position, &request->m_record);
    }
    request->m_failed = !ok;
    return ok;
}
