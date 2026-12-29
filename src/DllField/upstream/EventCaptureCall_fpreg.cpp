//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/field/EventCaptureCall.cpp
#include "types.h"

#include "DllField/upstream/FieldEvent.h"
#include "DllField/upstream/EventCaptureCall.h"
//! DllField:0x00054E30 f_DllField_00054E30
s32 f_DllField_00054E30() {
    Unk_CallEvent<field::EventCaptureCall>(f_DllField_00001048()->m_level->m_events);
    return 0;
}
