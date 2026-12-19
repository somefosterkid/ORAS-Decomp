// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSTATUS_VTABLE_00011384_H
#define INCLUDE_UNK_DLLSTATUS_VTABLE_00011384_H

#include "types.h"
#include "MemberRecords.h"
#include "Unk_main_vtable_005DD480.h"


// module DllStatus; vtable of 3 slots
class Unk_DllStatus_vtable_00011384_Primary {
public:
    virtual ~Unk_DllStatus_vtable_00011384_Primary() {}
    virtual void vf2() = 0;
    u32 m_4;
};

class StatusCbHolder;
class Unk_DllStatus_this_000066E4;
class Unk_main_vtable_005DE89C;

class Unk_DllStatus_vtable_00011384 : public Unk_DllStatus_vtable_00011384_Primary, public Unk_main_vtable_005DD480 {
public:
    virtual ~Unk_DllStatus_vtable_00011384();  // slots 0,1
    virtual void vf2();  // slot 2
    u32 m_1c;  // +0x1c, classgrow: game access sites
    u32 m_20;  // +0x20, classgrow: game access sites
    u32 m_24;  // +0x24, 1 fn
    s8 m_28;  // +0x28, 1 fn
    s8 m_29;  // +0x29, 1 fn
    u8 unk_2A[0x6];
    u32 m_30;  // fieldinfer: +0x30, 1 fn (asm)
    u8 unk_34[0xc];
    u32 m_40;  // fieldinfer: +0x40, 1 fn (asm)
    u8 unk_44[0x4];
    void * m_48;  // +0x48, 1 fn
    Unk_DllStatus_vtable_00011384 *m_4c;  // +0x4c, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    Unk_DllStatus_this_000066E4 *m_58;  // +0x58, 1 fn  // fieldinfer: was u32, 5 fn (asm)
    void * m_5c;  // +0x5c, 1 fn
    void *m_60;  // +0x60, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    StatusCbHolder *m_64;  // +0x64, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    void * m_68;  // +0x68, 1 fn
    void *m_6c;  // +0x6c, 1 fn  // fieldinfer: was u32, 4 fn (asm)
    u8 unk_70[0x4];
    u32 m_74;  // +0x74, 1 fn
    Unk_main_vtable_005DE89C *m_78;  // +0x78, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    u8 m_7c;  // fieldinfer: +0x7c, 2 fn (asm)
    u8 unk_7D[0x3];
    Unk_Rec_DllStatus_vtable_00011384_80 m_80;  // fieldinfer: +0x80, 1 fn (membertypes: game copies 4 words as one object)
    u32 m_90;  // +0x90, 1 fn
};

// 32-bit layout: at least 0x94 bytes (highest member seen); allocation sites disagree or are absent
#endif
