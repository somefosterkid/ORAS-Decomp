//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/field/EventGymEsper.cpp
#include "types.h"

#include "DllField/upstream/FieldEvent.h"
#include "DllField/upstream/EventGymEsper.h"

void f_DllField_00003170(field::EventGymEsper* event, Unk_EventField* field);
struct Unk_Script;
void f_DllField_00003188(field::EventGymEsper* event, Unk_EventField* field, u8 a2);
//! DllField:0x0005DC48 f_DllField_0005DC48
s32 f_DllField_0005DC48(Unk_Script* script, const Unk_DllField_CommandArgs* args) {
    u8 a2 = args->m_args[0];
    Unk_EventField* field = f_DllField_00001048()->m_level->m_field;
    f_DllField_00003188(Unk_AddEvent<field::EventGymEsper>(field->m_owner->m_events), field, a2);
    return 0;
}
