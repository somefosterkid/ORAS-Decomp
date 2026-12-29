//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/field/EventGymElecGimmickRed.cpp
#include "types.h"

#include "DllField/upstream/FieldEvent.h"
#include "DllField/upstream/EventGymElecGimmickRed.h"

struct Unk_Script;
//! DllField:0x0005D50C f_DllField_0005D50C
s32 f_DllField_0005D50C(Unk_Script* script, const Unk_DllField_CommandArgs* args) {
    Unk_EventField* field = f_DllField_00001048()->m_level->m_field;
    field::EventGymElecGimmickRed* event = Unk_AddEvent<field::EventGymElecGimmickRed>(field->m_owner->m_events);
    u32 a1 = args->m_args[0];
    event->m_field = field;
    event->unk_20 = a1;
    return 0;
}
