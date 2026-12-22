// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001F898_H
#define INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001F898_H

#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_00020068.h"
#include "DllBattleMatch/Unk_DllBattleMatch_PGLConnectorListener.h"
#include "DllBattleMatch/Unk_DllBattleMatch_NexCommunityListener.h"

// helper type of members only known by the vtable slots called through them (offsets only)
class Unk_DllBattleMatch_vtable_0001EE64;  // classgrow: pointee of a member
struct Unk_DllBattleMatch_vtable_0001F898_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1);
};

// module DllBattleMatch; vtable of 13 slots
// RTTI: ...::ProcPglStateCheck
//   base ...::ProcBase at +0x0 (Unk_DllBattleMatch_vtable_00020068)
//   base ...::PGLConnectorListener at +0x54
//   base ...::NexCommunityListener at +0x58
class Unk_DllBattleMatch_vtable_0001F898 : public Unk_DllBattleMatch_vtable_00020068, public Unk_DllBattleMatch_PGLConnectorListener, public Unk_DllBattleMatch_NexCommunityListener {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001F898();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5 (parameters: lower bound from code)
    virtual void vf6();  // slot 6
    virtual void vf7(u32 a1, u32 a2);  // slot 7 (parameters: lower bound from code)
    virtual void vf8(u32 a1, u32 a2);  // slot 8 (parameters: lower bound from code)
    virtual void vf9(u32 a1, u32 a2, u32 a3);  // slot 9 (parameters: lower bound from code)
    virtual void Community1(const Unk_DllBattleMatch_CommunityList *list);  // slot 10: overrides Unk_DllBattleMatch_NexCommunityListener (its slot 1)
    virtual void vf11(u32 a1);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    Unk_DllBattleMatch_vtable_0001EE64 *m_5c;  // classgrow: game access sites: was void *
    void * m_60;  // +0x60, 2 fn
    u32 m_64;  // +0x64, 1 fn
    u8 m_68;  // +0x68, 2 fn
    u8 unk_69[0x3];
    Unk_DllBattleMatch_vtable_0001F898_Poly *m_6c;  // +0x6c, 3 fn, slots called 0x10
    u32 m_70;  // +0x70, 2 fn
    u32 m_74;  // +0x74, 2 fn
    Unk_DllBattleMatch_vtable_0001F898_Poly *m_78;  // +0x78, 2 fn, slots called 0x4
    u8 m_7c;  // +0x7c, 2 fn
    u8 unk_7D[0x3];
    u32 m_80;  // +0x80, 2 fn
    u8 m_84;  // +0x84, 1 fn
    u8 unk_85[0x3];
    u32 m_88;  // +0x88, 1 fn
    u16 m_8c;  // +0x8c, 1 fn
    u16 m_8e;  // +0x8e, 1 fn
    Unk_DllBattleMatch_vtable_0001F898_Poly *m_90;  // +0x90, 2 fn, slots called 0x4
    Unk_DllBattleMatch_vtable_0001F898_Poly *m_94;  // +0x94, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x98 bytes (highest member seen); allocation sites disagree or are absent
#endif
