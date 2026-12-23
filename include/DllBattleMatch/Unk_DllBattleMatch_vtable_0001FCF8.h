// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FCF8_H
#define INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FCF8_H

#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_00020068.h"
#include "DllBattleMatch/Unk_DllBattleMatch_NexCommunityListener.h"
#include "DllBattleMatch/Unk_DllBattleMatch_PGLConnectorListener.h"

// helper type of members only known by the vtable slots called through them (offsets only)
class Unk_DllBattleMatch_vtable_0001EE64;  // classgrow: pointee of a member
struct Unk_DllBattleMatch_vtable_0001FCF8_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1);
};

// module DllBattleMatch; vtable of 12 slots
// RTTI: ...::ProcCheckBeforeBattle
//   base ...::ProcBase at +0x0 (Unk_DllBattleMatch_vtable_00020068)
//   base ...::NexCommunityListener at +0x54
//   base ...::PGLConnectorListener at +0x58
class Unk_DllBattleMatch_vtable_0001FCF8 : public Unk_DllBattleMatch_vtable_00020068, public Unk_DllBattleMatch_NexCommunityListener, public Unk_DllBattleMatch_PGLConnectorListener {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001FCF8();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void Community1(const Unk_DllBattleMatch_CommunityList *list);  // slot 5: overrides Unk_DllBattleMatch_NexCommunityListener (its slot 1)
    virtual void Community3(const u32 *id);  // slot 6: overrides Unk_DllBattleMatch_NexCommunityListener (its slot 3)
    virtual void vf7(u32 a1);  // slot 7 (parameters: lower bound from code)
    virtual void vf8();  // slot 8
    virtual void vf9(u32 a1, u32 a2);  // slot 9 (parameters: lower bound from code)
    virtual void vf10(u32 a1, u32 a2);  // slot 10 (parameters: lower bound from code)
    virtual void vf11(u32 a1, u32 a2, u32 a3);  // slot 11 (parameters: lower bound from code)
    Unk_DllBattleMatch_vtable_0001EE64 *m_5c;  // classgrow: game access sites: was void *
    void * m_60;  // +0x60, 2 fn
    u32 m_64;  // +0x64, 2 fn
    u32 m_68;  // +0x68, 2 fn
    void * m_6c;  // +0x6c, 3 fn
    Unk_DllBattleMatch_vtable_0001FCF8_Poly *m_70;  // +0x70, 3 fn, slots called 0x10
    u8 m_74;  // +0x74, 2 fn
    u8 unk_75[0x3];
    u32 m_78;  // +0x78, 2 fn
    Unk_DllBattleMatch_vtable_0001FCF8_Poly *m_7c;  // +0x7c, 2 fn, slots called 0x4
    Unk_DllBattleMatch_vtable_0001FCF8_Poly *m_80;  // +0x80, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x84 bytes (highest member seen); allocation sites disagree or are absent
#endif
