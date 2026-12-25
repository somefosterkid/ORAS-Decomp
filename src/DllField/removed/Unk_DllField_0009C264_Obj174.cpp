// getter that armlink inlined at its call and then dropped (no address): DllField 0009C264 ldrsb r0, [r0, #0xa4]
#include "types.h"
#include "DllField/Unk_DllField_0009C264.h"

//!removed _ZN27Unk_DllField_0009C264_Obj1745GetA4Ev
s8 Unk_DllField_0009C264_Obj174::GetA4()
{
    return m_A4;
}
