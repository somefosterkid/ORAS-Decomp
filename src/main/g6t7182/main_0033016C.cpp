//@flags: fpreg
//! 0x0033016C sub_main_0033016C
#include "types.h"
#include "StreamTask.h"
#include "main/StreamSoundMsg.h"
#include "main/sub_main_00136570.h"
#include "main/sub_main_0013679C.h"
#include "Unk_main_vtable_005DC884.h"
#include "main/sub_main_0033016C.h"

static __forceinline StreamSoundMsg *AllocCommand(StreamHost *host) {
    StreamCommand *command = sub_main_00136570(host, 6);
    command->m_0c = host->m_184;
    return static_cast<StreamSoundMsg *>(command);
}

extern "C" void sub_main_0033016C(nw::snd::internal::SoundB *soundB, f32 arg_s0) {
    StreamHost *host = sub_main_001366E8();
    StreamSoundMsg *command = AllocCommand(host);
    command->m_04 = 0x11;
    command->m_10 = &soundB->m_player;
    command->m_14 = arg_s0;
    sub_main_0013679C(host, command);
}
