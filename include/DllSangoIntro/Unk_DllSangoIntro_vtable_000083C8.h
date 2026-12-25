// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSANGOINTRO_VTABLE_000083C8_H
#define INCLUDE_UNK_DLLSANGOINTRO_VTABLE_000083C8_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"
#include "Unk_main_Member3A7FF0.h"
#include "DllSangoIntro/Unk_DllSangoIntro_vtable_000083F4.h"
#include "DllSangoIntro/Unk_DllSangoIntro_vtable_00008320.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSangoIntro_vtable_000083C8_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
    virtual void vf2(u32 a1);
    virtual void vf3();
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5(u32 a1);
    virtual void vf6(u32 a1);
    virtual void vf7(u32 a1);
    virtual void vf8(u32 a1);
    virtual void vf9(u32 a1);
    virtual void vf10(u32 a1);
    virtual void vf11(u32 a1);
    virtual void vf12(u32 a1);
    virtual void vf13(u32 a1);
    virtual void vf14(u32 a1);
    virtual void vf15(u32 a1);
    virtual void vf16(u32 a1);
};

struct Unk_SangoIntro_Demo;

// module DllSangoIntro; vtable of 9 slots
// RTTI: ...::IntroProc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllSangoIntro_vtable_000083C8 : public Unk_DllSangoIntro_vtable_000083F4 {
public:
    virtual ~Unk_DllSangoIntro_vtable_000083C8();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u8 unk_18[0x4];
    void * m_1c;  // +0x1c, 2 fn
    Unk_main_Heap *m_20;  // +0x20
    u8 unk_24[0x8];
    Unk_DllSangoIntro_vtable_000083C8_Poly *m_2c;  // +0x2c, 4 fn, slots called 0x4
    Unk_main_vtable_005DD490 m_30;  // +0x30..0x48, app::util::Heap, destroyed by the destructor
    u32 m_48;  // +0x48, 4 fn
    void * m_4c;  // +0x4c, 4 fn
    u32 m_50;  // +0x50, 3 fn
    u32 m_54;  // +0x54, 3 fn
    void * m_58;  // +0x58, 1 fn
    u8 unk_5C[0x4];
    u32 m_60;  // +0x60, 2 fn
    u32 m_64;  // +0x64, 1 fn
    s32 m_68;  // +0x68, 1 fn
    u32 m_6c;  // +0x6c, 9 fn
    void * m_70;  // +0x70, 2 fn
    Unk_main_Member3A7FF0 m_74;  // +0x74, destroyed by the destructor
    u8 unk_75[0x3];
    void * m_78;  // +0x78 (owned), 2 fn
    Unk_SangoIntro_Demo *m_7c;  // +0x7c, 5 fn (owned)
    Unk_DllSangoIntro_vtable_000083C8_Poly *m_80;  // +0x80, 3 fn, slots called 0x4,0x8,0x10
    void * m_84;  // +0x84, 3 fn
    void * m_88;  // +0x88, 4 fn
    Unk_DllSangoIntro_vtable_000083C8_Poly *m_8c;  // +0x8c, 2 fn, slots called 0x4,0x10,0x14,0x18,0x1c,0x20,0x24,0x28,0x2c,0x30,0x34,0x38,0x3c,0x40
    Unk_DllSangoIntro_vtable_00008320 *m_90;  // +0x90, 3 fn (IntroMsg)
    Unk_DllSangoIntro_vtable_000083C8_Poly *m_94;  // +0x94, 2 fn, slots called 0x4,0x10,0x14,0x18,0x1c,0x20,0x24,0x28,0x2c,0x30,0x34,0x38,0x3c,0x40
    u32 m_98;  // +0x98, 1 fn
    u32 m_9c;  // +0x9c, 1 fn
    u32 m_a0;  // +0xa0, 1 fn
    u32 m_a4;  // +0xa4, 1 fn
    u8 m_a8;  // +0xa8, 1 fn
    u8 unk_A9[0x3];
    u32 m_ac;  // +0xac, 1 fn
    u32 m_b0;  // +0xb0, 1 fn
    u8 m_b4;  // +0xb4, 1 fn
    u8 m_b5;  // +0xb5, 1 fn
    u8 unk_B6[0x2];
    u32 m_b8;  // +0xb8, 1 fn
};

// 32-bit layout: at least 0xbc bytes (highest member seen); allocation sites disagree or are absent
#endif
