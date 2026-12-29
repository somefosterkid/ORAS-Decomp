//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/field/EventTakinobori.cpp
#include "types.h"

#include "DllField/upstream/FieldEvent.h"
#include "DllField/upstream/EventTakinobori.h"

extern void* data_005F46D4;
void f_DllField_00002F80(field::EventTakinobori* event, Unk_EventField* field);
//! DllField:0x000599F8 f_DllField_000599F8
s32 f_DllField_000599F8() {
    Unk_EventField* field = f_DllField_00001048()->m_level->m_field;
    f_DllField_00002F80(Unk_AddModuleEvent<field::EventTakinobori>(field->m_owner->m_events, data_005F46D4), field);
    return 0;
}
