#ifndef INCLUDE_MAIN_UNK_MAIN_STATEMACHINE_0040D180_H
#define INCLUDE_MAIN_UNK_MAIN_STATEMACHINE_0040D180_H

#include "types.h"

// State machine of 0x0040D180: the state byte indexes a table of enter and one of leave member functions.
struct Unk_main_StateMachine_0040D180 {
    typedef void (Unk_main_StateMachine_0040D180::*Func)();
    u8 m_0[0x15];
    u8 m_state;  // +0x15
};

extern "C" {
extern Unk_main_StateMachine_0040D180::Func data_00695E74[];  // leave, by state
extern Unk_main_StateMachine_0040D180::Func data_00695E54[];  // enter, by state
}

#endif
