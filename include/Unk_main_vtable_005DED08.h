// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); edited by hand since (g6t2639), do not re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DED08_H
#define INCLUDE_UNK_MAIN_VTABLE_005DED08_H

#include "types.h"
#include "Unk_main_vtable_005DE798.h"
#include "gfl_motion_MotionModelBuffers.h"
#include "MathTypes.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DED08_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual u8 vf23(const char *name);
    virtual void vf24();
    virtual void vf25();
    virtual Mtx34 *vf26(u8 index);
    virtual void vf27();
    virtual void vf28(u8 index, Mtx34 *mtx);
};

// module code.bin; vtable of 9 slots
// RTTI: ...::MotionModel
//   base gfl::motion::MotionBase at +0x0 (Unk_main_vtable_005DE798)
class Unk_main_vtable_005DED08 : public Unk_main_vtable_005DE798 {
public:
    virtual ~Unk_main_vtable_005DED08() {  // slots 0,1
        m_54.Release();
        m_5C.Release();
    }
    virtual void vf2(u32 count);  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    MotionModelList m_54;       // +0x54
    MotionModelTable m_5C;      // +0x5c
    MotionModelFlagged m_78;    // +0x78
    u32 m_80;
    Unk_main_vtable_005DED08_Poly *m_84;  // +0x84, 2 fn, slots called 0x68
};

// 32-bit layout: at least 0x88 bytes (highest member seen); allocation sites disagree or are absent
#endif
