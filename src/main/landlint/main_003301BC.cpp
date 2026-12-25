//! 0x003301BC sub_main_003301BC
//@flags: fpreg
#include "types.h"
#include "Unk_main_vtable_005DC884.h"
#include "main/sub_main_00136570.h"
#include "main/sub_main_0013679C.h"
#include "main/StreamSoundParamCommand.h"
#include "main/sub_main_00330214.h"

static __forceinline StreamCommand *AllocCommand(StreamHost *host) {
    StreamCommand *command = sub_main_00136570(host, 7);
    command->m_0c = host->m_184;
    return command;
}
extern "C" void sub_main_003301BC(nw::snd::internal::SoundB *sound, s32 a1, f32 a2) {
    StreamHost *host = sub_main_001366E8();
    StreamSoundParamCommand *command = static_cast<StreamSoundParamCommand *>(AllocCommand(host));
    command->m_04 = 0x19;
    command->m_10 = &sound->m_player;
    command->m_14 = a1;
    command->m_18 = a2;
    sub_main_0013679C(host, command);
}
