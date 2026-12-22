#ifndef UNK_DLLBATTLEPARTYSELECTVTABLE_00002378_H
#define UNK_DLLBATTLEPARTYSELECTVTABLE_00002378_H
#include "types.h"
#include "DllBattlePartySelect/PartySelectParam.h"
#include "Unk_main_vtable_005DD490.h"
#include "proto/sub_0014E380.h"
#include "DllBattlePartySelect/PartySelectUi.h"
#include "DllBattlePartySelect/PartySelectContext.h"

// what sub_0014E380() returns, as the party select reads it (only the touched field)
struct PartySelectGlobalView {
    u8 unk_0[0x1c];
    PartySelectContext* m_context;
};

// The party select proc (0x2c bytes): a small state machine around the UI.
class Unk_DllBattlePartySelectVtable_00002378 {
public:
    // g6t964: built inline by the task ctor (DllBattlePartySelect:0000098C) on the task's heap
    Unk_DllBattlePartySelectVtable_00002378(PartySelectParam* param) {
        /*P*/ m_ui = 0; m_started = 0; m_pad2A16 = 0; m_param = param; m_context = static_cast<PartySelectGlobalView*>(sub_0014E380())->m_context; m_state = 0; /*E*/
    }
    virtual void vf0();  // 0x7E8
    virtual void vf1();  // 0x7C8
    virtual void vf2();  // 0x7A8
    virtual ~Unk_DllBattlePartySelectVtable_00002378();
    // Deletes the view and gives back its heap. The destructors (D1, D0) and the update function hold the same code.
    void ReleaseView()
    {
        if (m_ui) {
            delete m_ui;
            m_ui = 0;
        }
        m_sub.sub_00361208();
    }

    PartySelectUi* m_ui;
    Unk_main_vtable_005DD490 m_sub;  // +0x8: an app::util::Heap member (was a byte blob)
    PartySelectContext* m_context;
    PartySelectParam* m_param;
    u8 m_state;
    u8 m_started;
    u16 m_pad2A16;

    bool Update();
    void Start();
    void Finish(int result);
};

#endif
