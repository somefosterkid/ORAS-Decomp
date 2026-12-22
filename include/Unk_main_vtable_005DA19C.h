// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DA19C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DA19C_H

#include "nn/nex/StepSequenceJob.h"
#include "types.h"
#include "MemberRecords.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DA19C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2, u32 a3);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 17 slots
// RTTI: (long name, see classgraph.json)
//   base ...::StepSequenceJob at +0x0
//   base nn::nex::NonCopyable at +0x0
//   base ...::HttpEventListener at +0x68
// secondary vptr at +0x68 (vtable code.bin:005D9FF8, 6 slots)
class Unk_main_vtable_005DA19C : public nn::nex::StepSequenceJob {  // N2nn3nex31JobDataStoreGetFileServerObjectINS0_25DataStoreApiVersionTraitsILNS0_21DATASTORE_API_VERSIONE1EEEEE
public:
    virtual ~Unk_main_vtable_005DA19C();  // slots 0,1
    virtual void vf13(u32 a1, u32 a2, u32 a3);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1);  // slot 14 (parameters: lower bound from code)
    virtual void vf15(u32 a1);  // slot 15 (parameters: lower bound from code)
    virtual void vf16(u32 a1, u32 a2);  // slot 16 (parameters: lower bound from code)
    u8 unk_5C[0xc];
    u32 m_68;  // +0x68, 1 fn
    u32 m_6c;  // +0x6c, 3 fn
    u8 unk_70[0x4];
    Unk_main_vtable_005DA19C_Poly *m_74;  // +0x74, 1 fn, slots called 0x4
    u8 unk_78[0x4];
    u8 m_7c;  // fieldinfer: +0x7c, 1 fn (asm)
    u8 unk_7D[0x3];
    u32 m_80;  // +0x80, 1 fn
    u32 m_84;  // +0x84, 1 fn
    u8 unk_88[0x8];
    Unk_main_vtable_005DA19C_Poly *m_90;  // +0x90, 1 fn, slots called 0xc,0x10
    u8 unk_94[0x14];
    u8 m_a8;  // fieldinfer: +0xa8, 1 fn (asm)
    u8 unk_A9[0x27];
    Unk_Rec_main_vtable_005DA19C_D0 m_d0;  // fieldinfer: +0xd0, 1 fn (membertypes: game copies 3 words as one object)
    u8 unk_DC[0x34];
    u32 m_110;  // +0x110, 1 fn
    u8 unk_114[0x4];
    u32 m_118;  // +0x118, 1 fn
    u32 m_11c;  // +0x11c, 1 fn
    u8 unk_120[0xc];
    u32 m_12c;  // +0x12c, 1 fn
    u32 m_130;  // +0x130, 1 fn
    u8 unk_134[0x4];
    u32 m_138;  // +0x138, 2 fn
    u8 unk_13C[0xc];
    u32 m_148;  // +0x148, 1 fn
    u32 m_14c;  // +0x14c, 1 fn
    void * m_150;  // +0x150, 1 fn
    u32 m_154;  // +0x154, 1 fn
    u8 m_158;  // +0x158, 1 fn
    u8 m_159;  // +0x159, 1 fn
    u8 m_15a;  // +0x15a, 1 fn
};

// 32-bit layout: at least 0x15b bytes (highest member seen); allocation sites disagree or are absent
#endif
