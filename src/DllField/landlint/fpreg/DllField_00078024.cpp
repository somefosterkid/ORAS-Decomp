//@flags: fpreg
//! DllField:0x00078024 sub_DllField_00078024
#include "types.h"
#include "DllField/PositionRequest.h"

// gives the record of a position
extern "C" void sub_DllField_00078024(field::PositionVector *position, field::PositionRecord *record)
{
    *record = position->m_c;
}
