#ifndef UNK_MAIN_VTABLE_005E02E8_H
#define UNK_MAIN_VTABLE_005E02E8_H

#include "types.h"
#include "gflnet/Manager.h"

struct NetGlobal28 {
    u8 m_pad0[0x28];
    u32 m_28;
};

// Names are guesses; offsets are the game's.
class Unk_main_vtable_005E02E8 {
public:
    virtual ~Unk_main_vtable_005E02E8();

    gflnet::scan::Manager* m_4;
};

#endif
