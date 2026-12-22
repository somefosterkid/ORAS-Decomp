// g6t1200: hand-edited; typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLWAZAOBOE_VTABLE_0000797C_H
#define INCLUDE_UNK_DLLWAZAOBOE_VTABLE_0000797C_H

#include "types.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_000079F0.h"
#include "Unk_main_LytUtil.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllWazaOboe_vtable_0000797C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);
};

// module DllWazaOboe; vtable of 4 slots
// RTTI: ...::LowerContest
//   base app::wazaoboe::Base at +0x0 (Unk_DllWazaOboe_vtable_000079F0)
//   base app::util::LytUtil at +0x1c
class Unk_DllWazaOboe_vtable_0000797C : public Unk_DllWazaOboe_vtable_000079F0, public Unk_main_LytUtil {  // g6t1200: hand-edited, LytUtil at +0x1c
public:
    virtual ~Unk_DllWazaOboe_vtable_0000797C();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    void * m_24;  // +0x24, 3 fn
    void * m_28;  // +0x28, 2 fn
    u32 m_2c;  // +0x2c, 1 fn
    u8 unk_30[0x20];
    u32 m_50;  // +0x50, 1 fn
    u8 unk_54[0x8];
    Unk_DllWazaOboe_vtable_0000797C_Poly *m_5c;  // +0x5c, 1 fn, slots called 0x18
    u8 unk_60[0x18];
    Unk_DllWazaOboe_vtable_0000797C_Poly *m_78;  // +0x78, 3 fn, slots called 0x4
    u8 unk_7C[0x11];
    u8 m_8d;  // +0x8d, 1 fn
};

// 32-bit layout: at least 0x8e bytes (highest member seen); allocation sites disagree or are absent
#endif
