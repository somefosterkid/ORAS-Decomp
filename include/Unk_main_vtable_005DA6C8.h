// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DA6C8_H
#define INCLUDE_UNK_MAIN_VTABLE_005DA6C8_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DA6C8_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// module code.bin; vtable of 5 slots
class Unk_main_vtable_005DA6C8 {
public:
    virtual ~Unk_main_vtable_005DA6C8();  // slots 0,1
    virtual void vf2(u32 a1, u32 a2);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    void * m_4;  // +0x4, 2 fn
    void * m_8;  // +0x8, 1 fn
    u8 unk_C[0xc];
    u32 m_18;  // +0x18, 1 fn
    u16 m_1c;  // +0x1c, 1 fn
    u16 m_1e;  // +0x1e, 1 fn
    u8 unk_20[0x48];
    u32 m_68;  // +0x68, 1 fn
    u32 m_6c;  // +0x6c, 1 fn
    u8 unk_70[0x54];
    u32 m_c4;  // +0xc4, 1 fn
    u8 unk_C8[0x48];
    u32 m_110;  // +0x110, 1 fn
    u32 m_114;  // +0x114, 1 fn
    u8 unk_118[0x178];
    u32 m_290;  // +0x290, 1 fn
    u32 m_294;  // +0x294, 1 fn
    u8 unk_298[0x140];
    u32 m_3d8;  // +0x3d8, 1 fn
    u8 unk_3DC[0x4];
    u32 m_3e0;  // +0x3e0, 1 fn
    u32 m_3e4;  // +0x3e4, 1 fn
    u8 unk_3E8[0x4];
    Unk_main_vtable_005DA6C8_Poly *m_3ec;  // +0x3ec, 1 fn, slots called 0x8,0xc
    u32 m_3f0;  // +0x3f0, 1 fn
    u32 m_3f4;  // +0x3f4, 1 fn
    u8 unk_3F8[0x4];
    void * m_3fc;  // +0x3fc, 1 fn
    u32 m_400;  // +0x400, 1 fn
    u8 unk_404[0x8];
    Unk_main_vtable_005DA6C8_Poly *m_40c;  // +0x40c, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0x410 bytes (highest member seen); allocation sites disagree or are absent
#endif
