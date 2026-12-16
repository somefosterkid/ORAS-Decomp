// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLTITLE_VTABLE_0001F2A8_H
#define INCLUDE_UNK_DLLTITLE_VTABLE_0001F2A8_H

#include "types.h"
#include "Unk_main_vtable_005D4794.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTitle_vtable_0001F2A8_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2(u32 a1);
    virtual void vf3();
    virtual void vf4(u32 a1);
    virtual void vf5(u32 a1, u32 a2);
};

// module DllTitle; vtable of 11 slots
// RTTI: movie::MovieProcBase; base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllTitle_vtable_0001F2A8 : public Unk_main_vtable_005D4794 {
public:
    virtual ~Unk_DllTitle_vtable_0001F2A8();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    u32 m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, 3 fn
    void * m_34;  // +0x34, 2 fn
    u8 unk_38[0xc];
    Unk_DllTitle_vtable_0001F2A8_Poly *m_44;  // +0x44, 5 fn, slots called 0x4,0x10,0x14
    Unk_DllTitle_vtable_0001F2A8_Poly *m_48;  // +0x48, 3 fn, slots called 0x4,0x8
    u32 m_4c;  // +0x4c, 3 fn
    u8 unk_50[0x4];
    void * m_54;  // +0x54, 1 fn
};

// 32-bit layout: at least 0x58 bytes (highest member seen); allocation sites disagree or are absent
#endif
