//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/field/EventGymElecSetup.cpp
#include "types.h"

#include "DllField/upstream/FieldEvent.h"
#include "DllField/upstream/EventGymElecSetup.h"

struct Unk_Script;
//! DllField:0x0005D8F8 f_DllField_0005D8F8
s32 f_DllField_0005D8F8(Unk_Script* script, const Unk_DllField_CommandArgs* args) {
    Unk_EventField* field = f_DllField_00001048()->m_level->m_field;
    field::EventGymElecSetup* event = Unk_AddEvent<field::EventGymElecSetup>(field->m_owner->m_events);
    u32 a1 = args->m_args[0];
    event->m_field = field;
    event->unk_1C.unk_4 = a1;
    return 0;
}
