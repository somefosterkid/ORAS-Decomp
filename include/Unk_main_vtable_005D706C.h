// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D706C_H
#define INCLUDE_UNK_MAIN_VTABLE_005D706C_H

#include "types.h"
#include "Unk_main_vtable_005D6B90.h"


// module code.bin; vtable of 6 slots
// RTTI: ...::PRUDPUserProtocol
//   base ...::EndPointEventHandler at +0x0
class Unk_main_vtable_005D706C : public Unk_main_vtable_005D6B90 {
public:
    virtual ~Unk_main_vtable_005D706C();  // slots 0,1
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5 (parameters: lower bound from code)
    u8 unk_8[0x4];
    void *m_c;
    void *m_10;
    void *m_14;
    void *m_18;
    u32 m_1c;
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
