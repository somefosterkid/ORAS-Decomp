//@flags: fpreg
//! DllField:0x00078044 sub_DllField_00078044
#include "types.h"
#include "DllField/PositionRequest.h"

// gives the record of a position
extern "C" void sub_DllField_00078044(field::PositionRail *position, field::PositionRecord *record)
{
    *record = position->m_c;
}
