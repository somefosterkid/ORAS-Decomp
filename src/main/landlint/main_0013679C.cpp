//! 0x0013679C sub_main_0013679C
#include "types.h"
#include "main/sub_main_0013679C.h"

extern "C" u32 sub_main_0013679C(StreamHost *host, StreamCommand *command) {
    if (host->m_170 == 0) {
        host->m_16c = command;
    }
    else {
        host->m_170->m_next = command;
    }
    host->m_170 = command;
    command->m_next = 0;
    return host->m_174;
}
