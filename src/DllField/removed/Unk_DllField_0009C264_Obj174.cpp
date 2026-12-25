// getter that armlink inlined at its call and then dropped (no address): DllField 0009C264 ldrsb r0, [r0, #0xa4]
#include "types.h"
#include "DllField/Unk_DllField_0009C264.h"

//!removed _ZN27Unk_DllField_0009C264_Obj1745GetA4Ev
s8 Unk_DllField_0009C264_Obj174::GetA4()
{
    return m_A4;
}

// return-only: 0009C364 mov r0, r0 with r0 = the object, r1 = the actor's position, r2 = the wanted one
//!removed _ZN28Unk_DllField_0009C264_ObjAF85PlaceEP29Unk_DllField_flow_000271A8_A3S1_
void Unk_DllField_0009C264_ObjAF8::Place(Unk_DllField_flow_000271A8_A3 *, Unk_DllField_flow_000271A8_A3 *)
{
}
