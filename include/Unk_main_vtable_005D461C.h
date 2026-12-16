// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D461C_H
#define INCLUDE_UNK_MAIN_VTABLE_005D461C_H

#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D461C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 12 slots
// RTTI: JobExecuteDelayedRMC
//   base nn::nex::Job at +0x0
class Unk_main_vtable_005D461C {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    u8 unk_4[0x38];
    Unk_main_vtable_005DAC48 *m_3c;  // +0x3c, 3 fn, slots called 0x4
    Unk_main_vtable_005D461C_Poly *m_40;  // +0x40, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x44 bytes (highest member seen); allocation sites disagree or are absent
#endif
