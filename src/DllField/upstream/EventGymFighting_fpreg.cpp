//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/field/EventGymFighting.cpp
#include "types.h"

#include "DllField/upstream/FieldEvent.h"
#include "DllField/upstream/EventGymFighting.h"

struct Unk_Script;
void f_DllField_00003180(field::EventGymFighting* event, Unk_EventField* field, u8 a2);
//! DllField:0x0005DBBC f_DllField_0005DBBC
s32 f_DllField_0005DBBC(Unk_Script* script, const Unk_DllField_CommandArgs* args) {
    u8 a2 = args->m_args[0];
    Unk_EventField* field = f_DllField_00001048()->m_level->m_field;
    f_DllField_00003180(Unk_AddEvent<field::EventGymFighting>(field->m_owner->m_events), field, a2);
    return 0;
}
