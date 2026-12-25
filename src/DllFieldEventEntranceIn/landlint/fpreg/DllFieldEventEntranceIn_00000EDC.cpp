//@flags: fpreg
//! DllFieldEventEntranceIn:0x00000EDC sub_DllFieldEventEntranceIn_00000EDC
#include "types.h"
#include "DllFieldEventEntranceIn/EntranceInEvent.h"

extern "C" void sub_DllFieldEventEntranceIn_00000EDC(EntranceInEvent* ev, const EntranceInParams* p) {
    ev->m_1c = p->m_00;
    ev->m_3c = p->m_20;
}
