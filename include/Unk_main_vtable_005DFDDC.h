// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DFDDC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DFDDC_H

#include "types.h"
#include "iface/Unk_iface_gflnet_base_NetThread.h"


// module code.bin; vtable of 7 slots
// RTTI: ...::P2pAutoScanThread
//   base gflnet::base::NetThread at +0x0
class Unk_main_vtable_005DFDDC : public Unk_iface_gflnet_base_NetThread {
public:
    virtual ~Unk_main_vtable_005DFDDC();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    u8 unk_4[0x24];
    u8 m_28;  // +0x28, 1 fn
    u8 unk_29[0x3];
    u32 m_2c;  // +0x2c, 1 fn
    u8 unk_30[0xcc];
    void * m_fc;  // +0xfc, 1 fn
};

// 32-bit layout: at least 0x100 bytes (highest member seen); allocation sites disagree or are absent
#endif
