#ifndef UNK_MAIN_VTABLE_005DFD50_H
#define UNK_MAIN_VTABLE_005DFD50_H

#include "types.h"

// gflnet3::p2p::RecvBuffer (RTTI): 0x501C bytes, four of them at 0x00672EA0. Member names are guesses.
class Unk_main_vtable_005DFD50 {
public:
    Unk_main_vtable_005DFD50();           // code.bin:0042921C
    virtual ~Unk_main_vtable_005DFD50();  // slots 0 and 1, code.bin:00429230 and 0042922C

    u8 m_data[0x5000];  // +0x4
    s32 m_5004;
    s32 m_5008;
    s32 m_500c;
    s32 m_5010;
    s32 m_5014;
    s32 m_5018;  // the sender's id, 0 while the buffer is free
};

#endif
