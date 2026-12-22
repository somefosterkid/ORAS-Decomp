// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FE30_H
#define INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FE30_H

#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_00020068.h"
#include "DllBattleMatch/Unk_DllBattleMatch_BossEventListener.h"
#include "DllBattleMatch/Unk_DllBattleMatch_PGLConnectorListener.h"

// helper type of members only known by the vtable slots called through them (offsets only)
class Unk_DllBattleMatch_vtable_0001EE64;  // classgrow: pointee of a member
struct Unk_DllBattleMatch_vtable_0001FE30_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1);
};

// module DllBattleMatch; vtable of 16 slots
// RTTI: ...::ProcRegulationDownload
//   base ...::ProcBase at +0x0 (Unk_DllBattleMatch_vtable_00020068)
//   base ...::BossEventListener at +0x54
//   base ...::PGLConnectorListener at +0x58
class Unk_DllBattleMatch_vtable_0001FE30 : public Unk_DllBattleMatch_vtable_00020068, public Unk_DllBattleMatch_BossEventListener, public Unk_DllBattleMatch_PGLConnectorListener {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001FE30();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void BossEvent2(u32 id, u32 last);  // slot 5: overrides Unk_DllBattleMatch_BossEventListener (its slot 2)
    virtual void vf6();  // slot 6
    virtual bool BossEvent4(const Unk_DllBattleMatch_BossFile *file, u32 size, const void *data);  // slot 7: overrides Unk_DllBattleMatch_BossEventListener (its slot 4)
    virtual void BossEvent5(u32 a1, u32 a2, u32 ok);  // slot 8: overrides Unk_DllBattleMatch_BossEventListener (its slot 5)
    virtual void vf9(u32 a1, u32 a2);  // slot 9 (parameters: lower bound from code)
    virtual void vf10(u32 a1);  // slot 10 (parameters: lower bound from code)
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13(u32 a1, u32 a2);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1, u32 a2);  // slot 14 (parameters: lower bound from code)
    virtual void vf15(u32 a1, u32 a2, u32 a3);  // slot 15 (parameters: lower bound from code)
    Unk_DllBattleMatch_vtable_0001EE64 *m_5c;  // classgrow: game access sites: was void *
    Unk_DllBattleMatch_vtable_0001FE30_Poly *m_60;  // +0x60, 3 fn, slots called 0x10
    u8 m_64;  // +0x64, 2 fn
    u8 unk_65[0x3];
    u32 m_68;  // +0x68, 3 fn
};

// 32-bit layout: at least 0x6c bytes (highest member seen); allocation sites disagree or are absent
#endif
