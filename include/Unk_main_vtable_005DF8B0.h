// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF8B0_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF8B0_H

#include "types.h"
#include "Unk_main_vtable_005DF6A8.h"  // the shared decoder base

// module code.bin; vtable of 2 slots
// RTTI: imgdb::MpDecoder
//   base ...::JpegMpBaseDecoder at +0x0
//   base (long name, see classgraph.json) at +0x0
class Unk_main_vtable_005DF8B0 : public Unk_main_vtable_005DF6A8_Base {
public:
    Unk_main_vtable_005DF8B0(const void *data, u32 size);  // code.bin:004188CC
    virtual ~Unk_main_vtable_005DF8B0();  // slots 0,1
    void* m_18;  // +0x18, the block given back to the pool
    u8 unk_1C[0x10];
    u32 m_2c;  // +0x2c, classgrow: game access sites
    u32 m_30;  // +0x30, classgrow: game access sites
    u8 unk_34[0x8];
    u32 m_3c;  // +0x3c, classgrow: game access sites
    u32 m_40;  // +0x40, classgrow: game access sites
    u8 unk_44[0xc];
    u8 m_50;  // +0x50, classgrow: game access sites
    s8 m_51;  // +0x51, classgrow: game access sites
    u8 m_52;  // +0x52, 2 fn
    u8 unk_53[0x1];
    void* m_54;  // +0x54, 2 fn
    void* m_58;  // +0x58, 2 fn
    u32 m_5c;  // +0x5c, classgrow: game access sites
    u32 m_60;  // +0x60, classgrow: game access sites
    u32 m_64;  // +0x64, classgrow: game access sites
    u32 m_68;  // +0x68, classgrow: game access sites
};

// 32-bit layout: at least 0x5c bytes (highest member seen); allocation sites disagree or are absent
#endif
