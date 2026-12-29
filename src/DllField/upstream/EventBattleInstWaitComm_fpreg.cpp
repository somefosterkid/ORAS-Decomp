//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/battleinst/EventBattleInstWaitComm.cpp
#include "types.h"

#include "DllField/upstream/FieldEvent.h"
#include "DllField/upstream/EventBattleInstWaitComm.h"

Unk_DllField_Game* f_DllField_000013E0();
//! DllField:0x00095674 f_DllField_00095674
s32 f_DllField_00095674(Unk_Script* script, const Unk_DllField_CommandArgs* args) {
    u16 a0 = args->m_args[0];
    Unk_EventContext* context = f_DllField_00001048();
    Unk_DllField_Game* game = f_DllField_000013E0();
    Unk_EventLevel* level = context->m_level;
    u32 a1 = game->unk_90;
    void* a2 = level->unk_64;
    battleinst::EventBattleInstWaitComm* event = Unk_AddEvent<battleinst::EventBattleInstWaitComm>(level->m_field->m_owner->m_events);
    event->unk_20 = a0;
    event->unk_24 = a1;
    event->unk_1C = a2;
    return 0;
}
