// edited by hand (g6t2636), do not regenerate; was typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010ABB0_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010ABB0_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010ABB0_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

#include "main/Unk_main_PlainOwners.h"
struct Unk_main_Heap;
extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);  // import stub of the allocating new

// module DllField; vtable of 5 slots
// RTTI: ...::PssSubProcConnectWifi
//   base ...::PssSubProcBase at +0x0 (Unk_DllField_vtable_0010AA50)
class Unk_DllField_vtable_0010ABB0 : public Unk_DllField_vtable_0010AA50 {
public:
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_DllField_000001F8(size, heap); }
    explicit Unk_DllField_vtable_0010ABB0(f32 a1) {
        m_60 = 0;
        m_39 = 1;
        m_38 = 0;
        m_48 = 0;
        m_40 = 0;
        m_44 = 0;
        m_50 = 0;
        m_3c = 0;
        m_4c = 0;
        m_58 = 0;
        m_5c = a1;
        m_54 = 0;
        m_55 = 0;
        m_56 = 0;
    }
    virtual ~Unk_DllField_vtable_0010ABB0();  // slots 0,1
    virtual void vf3();  // slot 3 (overrides the base)
    u8 m_38;  // +0x38, 1 fn
    u8 m_39;  // +0x39, 1 fn
    u8 unk_3A[0x2];
    u32 m_3c;
    Unk_DllField_vtable_0010ABB0_Poly *m_40;  // +0x40, 2 fn, slots called 0x4
    Unk_main_sub_00120D7C *m_44;  // +0x44, 2 fn, deleted by the destructor (code.bin 0x00120D7C)
    Unk_DllField_vtable_0010ABB0_Poly *m_48;  // +0x48, 3 fn, slots called 0x8
    u32 m_4c;  // fieldinfer: +0x4c, 2 fn (asm)
    u32 m_50;  // fieldinfer: +0x50, 1 fn (asm)
    u8 m_54;  // +0x54, 1 fn
    u8 m_55;  // +0x55, 1 fn
    u8 m_56;  // +0x56, 1 fn
    u8 unk_57[0x1];
    u32 m_58;  // fieldinfer: +0x58, 2 fn (asm)
    f32 m_5c;  // fieldinfer: +0x5c, 2 fn (asm)
    u8 m_60;  // +0x60, 1 fn
    u8 unk_61[0xf];  // allocated with 0x70 bytes
};

// 32-bit layout: at least 0x61 bytes (highest member seen); allocation sites disagree or are absent
#endif
