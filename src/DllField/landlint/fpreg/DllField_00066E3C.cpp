//@flags: fpreg
//! DllField:0x00066E3C sub_DllField_00066E3C
#include "types.h"
#include "DllField/FieldTurnStep.h"

extern "C" void sub_DllField_00066E3C(FieldTurnWait *wait, u32 time, u8 count)
{
    FieldTurnStart(wait, time, count);
}
