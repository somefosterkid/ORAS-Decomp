//@flags: fpreg
//! 0x0032EA78 sub_main_0032EA78
#include "types.h"
#include "StreamTask.h"
#include "Unk_main_vtable_005DC3E8.h"
#include "Unk_main_vtable_005DC884.h"
#include "main/sub_main_00136570.h"
#include "main/sub_main_0013679C.h"

static __forceinline StreamCommand *AllocCommand(StreamHost *host) {
    StreamCommand *command = sub_main_00136570(host, 6);
    command->m_0c = host->m_184;
    return command;
}
extern "C" void sub_main_0032EA78(Unk_main_vtable_005DC3E8 *sound, u8 value) {
    StreamHost *host = sub_main_001366E8();
    StreamMsg *command = static_cast<StreamMsg *>(AllocCommand(host));
    command->m_04 = 0xA;
    command->m_10 = sound->vf8();
    command->m_15 = value;
    sub_main_0013679C(host, command);
}
