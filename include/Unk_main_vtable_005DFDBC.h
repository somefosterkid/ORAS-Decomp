// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DFDBC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DFDBC_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DFDBC_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 6 slots
// RTTI: gflnet::p2p::P2pWirelessProc; base gflnet::p2p::P2pBaseProcess at +0x0
class Unk_main_vtable_005DFDBC {
public:
    virtual ~Unk_main_vtable_005DFDBC();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x4];
    u8 m_8;  // +0x8, 1 fn
    u8 unk_9[0x13];
    void * m_1c;  // +0x1c, 2 fn
    void * m_20;  // +0x20, 2 fn
    u8 unk_24[0x14];
    u8 m_38;  // +0x38, 1 fn
    u8 unk_39[0x4f];
    Unk_main_vtable_005DFDBC_Poly *m_88;  // +0x88, 1 fn, slots called 0x4
    u8 unk_8C[0x14];
    u8 m_a0;  // +0xa0, 1 fn
    u8 unk_A1[0x4f];
    u32 m_f0;  // +0xf0, 3 fn
    u32 m_f4;  // +0xf4, 1 fn
    u32 m_f8;  // +0xf8, 1 fn
    u8 m_fc;  // +0xfc, 1 fn
    u8 m_fd;  // +0xfd, 1 fn
};

// 32-bit layout: at least 0xfe bytes (highest member seen); allocation sites disagree or are absent
#endif
