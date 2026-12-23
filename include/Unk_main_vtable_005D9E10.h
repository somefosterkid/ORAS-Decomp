// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D9E10_H
#define INCLUDE_UNK_MAIN_VTABLE_005D9E10_H

#include "nn/nex/StepSequenceJob.h"
#include "types.h"
#include "MemberRecords.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D9E10_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
};

// module code.bin; vtable of 17 slots
// RTTI: (long name, see classgraph.json)
//   base ...::StepSequenceJob at +0x0
//   base nn::nex::NonCopyable at +0x0
//   base ...::HttpEventListener at +0x68
// secondary vptr at +0x68 (vtable code.bin:005D9C6C, 6 slots)
class Unk_main_vtable_005D9E10 : public nn::nex::StepSequenceJob {  // nn::nex::JobDataStoreCheckNotification
public:
    virtual ~Unk_main_vtable_005D9E10();  // slots 0,1
    virtual void vf13(u32 a1, u32 a2, u32 a3);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1);  // slot 14 (parameters: lower bound from code)
    virtual void vf15(u32 a1, u32 a2);  // slot 15 (parameters: lower bound from code)
    virtual void vf16(u32 a1, u32 a2);  // slot 16 (parameters: lower bound from code)
    u8 unk_5C[0xc];
    u32 m_68;  // +0x68, 1 fn
    u32 m_6c;  // +0x6c, 2 fn
    u8 unk_70[0x4];
    Unk_main_vtable_005D9E10_Poly *m_74;  // +0x74, 1 fn, slots called 0x4
    void * m_78;  // +0x78, 1 fn
    u8 unk_7C[0x8];
    u32 m_84;  // +0x84, 1 fn
    u8 unk_88[0x40];
    Unk_Rec_main_vtable_005D9E10_C8 m_c8;  // fieldinfer: +0xc8, 2 fn (membertypes: game copies 3 words as one object)
    u8 unk_D4[0x34];
    void *m_108;  // +0x108, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u8 unk_10C[0x4];
    u32 m_110;  // +0x110, 1 fn
    u32 m_114;  // +0x114, 1 fn
    void * m_118;  // +0x118, 1 fn
    u32 m_11c;  // +0x11c, 1 fn
    u8 unk_120[0x20];
    u32 m_140;  // +0x140, 1 fn
    u32 m_144;  // +0x144, 1 fn
    u8 unk_148[0x4];
    void * m_14c;  // +0x14c, 2 fn
    u32 m_150;  // +0x150, 1 fn
    u8 unk_154[0x4];
    u32 m_158;  // +0x158, 1 fn
    u8 m_15c;  // +0x15c, 1 fn
    u8 unk_15D[0x3];
    void *m_160;  // fieldinfer: +0x160, 1 fn (asm)
    u8 m_164;  // +0x164, 1 fn
};

// 32-bit layout: at least 0x165 bytes (highest member seen); allocation sites disagree or are absent
#endif
