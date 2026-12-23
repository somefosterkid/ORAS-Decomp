// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001F4D4_H
#define INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001F4D4_H

#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_00020068.h"
#include "DllBattleMatch/Unk_DllBattleMatch_BattleMatchUIListener.h"
#include "DllBattleMatch/Unk_DllBattleMatch_NexCommunityListener.h"
#include "DllBattleMatch/Unk_DllBattleMatch_PGLConnectorListener.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattleMatch_vtable_0001F4D4_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1);
};

// module DllBattleMatch; vtable of 15 slots
// RTTI: ...::ProcEntryLeave
//   base ...::ProcBase at +0x0 (Unk_DllBattleMatch_vtable_00020068)
//   base ...::BattleMatchUIListener at +0x54
//   base ...::NexCommunityListener at +0x58
//   base ...::PGLConnectorListener at +0x5c
class Unk_DllBattleMatch_vtable_0001F4D4 : public Unk_DllBattleMatch_vtable_00020068, public Unk_DllBattleMatch_BattleMatchUIListener, public Unk_DllBattleMatch_NexCommunityListener, public Unk_DllBattleMatch_PGLConnectorListener {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001F4D4();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void UiEvent0(s32 choice);  // slot 5: overrides Unk_DllBattleMatch_BattleMatchUIListener (its slot 0)
    virtual void UiEvent1();  // slot 6: overrides Unk_DllBattleMatch_BattleMatchUIListener (its slot 1)
    virtual void vf7();  // slot 7
    virtual void Community1(const Unk_DllBattleMatch_CommunityList *list);  // slot 8: overrides Unk_DllBattleMatch_NexCommunityListener (its slot 1)
    virtual void Community3(const u32 *id);  // slot 9: overrides Unk_DllBattleMatch_NexCommunityListener (its slot 3)
    virtual void vf10(u32 a1);  // slot 10 (parameters: lower bound from code)
    virtual void vf11();  // slot 11
    virtual void vf12(u32 a1, u32 a2);  // slot 12 (parameters: lower bound from code)
    virtual void vf13();  // slot 13
    virtual void vf14(u32 a1, u32 a2, u32 a3);  // slot 14 (parameters: lower bound from code)
    void * m_60;  // +0x60, 4 fn
    u32 m_64;  // +0x64, 1 fn
    u32 m_68;  // +0x68, 3 fn
    u8 m_6c;  // +0x6c, 2 fn
    u8 unk_6D[0x3];
    Unk_DllBattleMatch_vtable_0001F4D4_Poly *m_70;  // +0x70, 3 fn, slots called 0x4
    Unk_DllBattleMatch_vtable_0001F4D4_Poly *m_74;  // +0x74, 3 fn, slots called 0x10
    u8 m_78;  // +0x78, 3 fn
    u8 unk_79[0x3];
    u32 m_7c;  // +0x7c, 2 fn
};

// 32-bit layout: at least 0x80 bytes (highest member seen); allocation sites disagree or are absent
#endif
