//@flags: fpreg
//! DllField:0x0008B67C sub_DllField_0008B67C
#include "types.h"
#include "DllField/PositionRequest.h"
#include "DllField/sub_DllField_00077F30.h"

extern "C" bool sub_DllField_0008B67C(PositionRequest *request, field::RailPlace *out)
{
    field::PositionRail rail(request->m_context);
    bool result = sub_DllField_00077F30(&rail, &request->m_record);
    field::PositionRecord rec;
    sub_DllField_00078044(&rail, &rec);
    *out = rec.m_rail;
    bool result_in = result;
    return result_in;
}
