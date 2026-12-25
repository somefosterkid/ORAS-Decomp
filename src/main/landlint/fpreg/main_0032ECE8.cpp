//@flags: fpreg
//! 0x0032ECE8 sub_main_0032ECE8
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
extern "C" void sub_main_0032ECE8(Unk_main_vtable_005DC3E8 *sound, bool value) {
    StreamHost *host = sub_main_001366E8();
    StreamMsg *command = static_cast<StreamMsg *>(AllocCommand(host));
    command->m_04 = 0xB;
    command->m_10 = sound->vf8();
    command->m_14 = value;
    sub_main_0013679C(host, command);
}
