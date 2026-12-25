#ifndef INCLUDE_DLLBATTLE_BTLSTATESTEP_H
#define INCLUDE_DLLBATTLE_BTLSTATESTEP_H

#include "types.h"

// g6t1085: object whose byte at +0x698 indexes a table of {check, action} member-function pairs (3 = idle)
class BtlStateHost {
public:
    typedef bool (BtlStateHost::*CheckFn)();
    typedef void (BtlStateHost::*ActFn)();

    struct Step {
        ActFn m_enter;  // run when the state is taken
        CheckFn m_check;
        ActFn m_act;
    };

    u8 unk_0[0x698];
    u8 m_state;

    void Advance();
};

extern const BtlStateHost::Step data_DllBattle_000E0FEC[];

#endif
