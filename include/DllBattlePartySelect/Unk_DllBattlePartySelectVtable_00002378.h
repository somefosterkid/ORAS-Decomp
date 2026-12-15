#ifndef UNK_DLLBATTLEPARTYSELECTVTABLE_00002378_H
#define UNK_DLLBATTLEPARTYSELECTVTABLE_00002378_H
#include "types.h"
#include "DllBattlePartySelect/PartySelectParam.h"
#include "DllBattlePartySelect/PartySelectSub.h"
#include "DllBattlePartySelect/PartySelectUi.h"
#include "DllBattlePartySelect/PartySelectContext.h"

// The party select proc (0x2c bytes): a small state machine around the UI.
class Unk_DllBattlePartySelectVtable_00002378 {
public:
    virtual void vf0();  // 0x7E8
    virtual void vf1();  // 0x7C8
    virtual void vf2();  // 0x7A8
    virtual ~Unk_DllBattlePartySelectVtable_00002378();

    PartySelectUi* m_ui;
    PartySelectSub m_sub;
    PartySelectContext* m_context;
    PartySelectParam* m_param;
    u8 m_state;
    u8 m_started;
    u8 m_pad2A[2];

    bool Update();
    void Start();
    void Finish(int result);
};

#endif
