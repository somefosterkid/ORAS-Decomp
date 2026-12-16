// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00109A80_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00109A80_H

#include "types.h"


// objects the step state keeps; only their destructor slot (+4) is called
struct Unk_DllField_vtable_00109A80_Obj {
    virtual ~Unk_DllField_vtable_00109A80_Obj();
};

// the per-step state (offsets only)
struct Unk_DllField_vtable_00109A80_State {
    Unk_DllField_vtable_00109A80_Obj* m_0;      // +0x0
    Unk_DllField_vtable_00109A80_Obj* m_4[2];   // +0x4
    Unk_DllField_vtable_00109A80_Obj* m_c[2];   // +0xc
    u8 unk_14[0x2];
    u16 m_16;                                   // +0x16, step counter
};

struct Unk_DllField_vtable_00109A80_Env {
    u8 unk_0[0x34];
    void* m_34;  // +0x34
};

struct Unk_DllField_vtable_00109A80_Ctx {
    u8 unk_0[0x14];
    Unk_DllField_vtable_00109A80_Env* m_14;  // +0x14
};

extern "C" void sub_DllField_003917D0(void* a0, Unk_DllField_vtable_00109A80_Obj* a1);

// module DllField; vtable of 12 slots
class Unk_DllField_vtable_00109A80 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2, u32 a3);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual u32 vf6(Unk_DllField_vtable_00109A80_State* a1, Unk_DllField_vtable_00109A80_Ctx* a2);  // slot 6: one step, 1 when done
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10(u32 a1, u32 a2, u32 a3);  // slot 10 (parameters: lower bound from code)
    virtual void vf11();  // slot 11
};

// 32-bit layout: at least 0x4 bytes (highest member seen); allocation sites disagree or are absent
#endif
