// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DECDC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DECDC_H

#include "types.h"
#include "Unk_main_vtable_005DED08.h"


class Unk_main_flow_0011CE58_A0;

// module code.bin; vtable of 9 slots
class Unk_main_vtable_005DECDC : public Unk_main_vtable_005DED08 {
public:
    virtual ~Unk_main_vtable_005DECDC();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2
    virtual void vf3();  // slot 3
    u8 unk_88[0x3c];
    u8 m_c4;  // +0xc4, 1 fn
    u8 unk_C5[0x3f];
    u32 m_104;  // fieldinfer: +0x104, 1 fn (asm)
    u32 m_108;  // fieldinfer: +0x108, 1 fn (asm)
    u8 unk_10C[0x4];
    u32 m_110;  // fieldinfer: +0x110, 1 fn (asm)
    u8 unk_114[0x64];
    Unk_main_flow_0011CE58_A0 *m_178;  // fieldinfer: +0x178, 11 fn (asm)
};

// 32-bit layout: at least 0xc5 bytes (highest member seen); allocation sites disagree or are absent
#endif
