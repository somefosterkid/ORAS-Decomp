//@flags: fpreg
//! DllField:0x00086C60 sub_DllField_00086C60
#include "types.h"
#include "InlineCopy.h"
#include "DllField/sub_DllField_00086C60.h"

extern "C" void sub_DllField_00086C60(field::GridRail *grid, field::PositionRecord *record)
{
    CopyBlockTo<u32, 11>(reinterpret_cast<u32 *>(record), reinterpret_cast<const u32 *>(&grid->m_c));
}
