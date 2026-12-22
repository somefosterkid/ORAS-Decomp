// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001F614_H
#define INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001F614_H

#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_00020068.h"
#include "DllBattleMatch/Unk_DllBattleMatch_BattleMatchUIListener.h"
#include "DllBattleMatch/Unk_DllBattleMatch_SystemEventListener.h"


// module DllBattleMatch; vtable of 9 slots
// RTTI: ...::ProcWebBrowser
//   base ...::ProcBase at +0x0 (Unk_DllBattleMatch_vtable_00020068)
//   base ...::BattleMatchUIListener at +0x54
//   base ...::SystemEventListener at +0x58
class Unk_DllBattleMatch_vtable_0001EE64;  // classgrow: pointee of a member
class Unk_DllBattleMatch_vtable_0001F614 : public Unk_DllBattleMatch_vtable_00020068, public Unk_DllBattleMatch_BattleMatchUIListener, public Unk_DllBattleMatch_SystemEventListener {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001F614();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void UiEvent0(s32 choice);  // slot 5: overrides Unk_DllBattleMatch_BattleMatchUIListener (its slot 0)
    virtual void UiEvent1();  // slot 6: overrides Unk_DllBattleMatch_BattleMatchUIListener (its slot 1)
    virtual void vf7();  // slot 7
    virtual void vf8(u32 a1);  // slot 8 (parameters: lower bound from code)
    Unk_DllBattleMatch_vtable_0001EE64 *m_5c;  // classgrow: game access sites: was void *
    u32 m_60;  // +0x60, 1 fn
    void * m_64;  // +0x64, 3 fn
    void * m_68;  // +0x68, 3 fn
    void * m_6c;  // +0x6c, 3 fn
    void * m_70;  // +0x70, 3 fn
    void * m_74;  // +0x74, 3 fn
    void * m_78;  // +0x78, 3 fn
    void * m_7c;  // +0x7c, 3 fn
};

// 32-bit layout: at least 0x80 bytes (highest member seen); allocation sites disagree or are absent
#endif
