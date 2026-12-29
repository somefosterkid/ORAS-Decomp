//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/field/EventPlayerC02PokeRideOff.cpp
#include "types.h"

#include "DllField/upstream/FieldEvent.h"
#include "DllField/upstream/EventPlayerC02PokeRideOff.h"

struct Unk_Script;
extern "C" void* data_005F46D0;
// The linker writes its one load in place of a call.
Unk_EventPlayer* f_DllField_000E5DC8(Unk_EventField* field);
void f_DllField_000030C8(field::EventPlayerC02PokeRideOff* event, Unk_EventPlayer* player, u8 a2);
//! DllField:0x0005BED4 f_DllField_0005BED4
s32 f_DllField_0005BED4(Unk_Script* script, const Unk_DllField_CommandArgs* args) {
    u32 a2 = args->m_args[0];
    Unk_EventContext* context = f_DllField_00001048();
    Unk_EventLevel* level = context->m_level;
    Unk_EventField* field = level->m_field;
    field::EventPlayerC02PokeRideOff* event =
        Unk_AddModuleEvent<field::EventPlayerC02PokeRideOff>(level->m_events, data_005F46D0);
    f_DllField_000030C8(event, f_DllField_000E5DC8(field), a2);
    f_DllField_00002940(context);
    return 0;
}
