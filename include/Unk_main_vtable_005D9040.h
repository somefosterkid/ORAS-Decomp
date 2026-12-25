// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D9040_H
#define INCLUDE_UNK_MAIN_VTABLE_005D9040_H

#include "types.h"
#include "Unk_main_NexBases.h"
#include "Unk_main_vtable_005DA894.h"


// module code.bin; vtable of 8 slots
// RTTI: ...::_DDL_AuthenticationInfo
//   base nn::nex::Data at +0x0
class Unk_main_vtable_005D9040 : public Unk_main_Data_002A0B0C {
public:
#ifdef UNK_MAIN_VTABLE_005D9040_DTOR_OUT_OF_LINE  // the file of the destructor itself
    virtual ~Unk_main_vtable_005D9040();  // slots 0,1
#else
    virtual ~Unk_main_vtable_005D9040() {}
#endif
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1);  // slot 7 (parameters: lower bound from code)
    Unk_main_vtable_005DA894 m_4;  // +0x4
    u32 m_c;  // +0xc, 2 fn
    u8 m_10;  // +0x10, 2 fn
    u8 unk_11[0x3];
    u32 m_14;  // +0x14, 2 fn
};

// 32-bit layout: at least 0x18 bytes (highest member seen); allocation sites disagree or are absent
#endif
