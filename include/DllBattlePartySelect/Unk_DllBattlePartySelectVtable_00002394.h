#ifndef UNK_DLLBATTLEPARTYSELECTVTABLE_00002394_H
#define UNK_DLLBATTLEPARTYSELECTVTABLE_00002394_H
#include "types.h"
#include "DllBattlePartySelect/Unk_DllBattlePartySelectVtable_0000242C.h"
#include "DllBattlePartySelect/Unk_DllBattlePartySelectVtable_00002378.h"
#include "HeapNew.h"


// The party select task: owns the proc (+0x24) and the heap (+0x20).
class Unk_DllBattlePartySelectVtable_00002394 : public Unk_DllBattlePartySelectVtable_0000242C {
public:
    Unk_DllBattlePartySelectVtable_00002394(PartySelectParam* param);  // DllBattlePartySelect:0000098C
    virtual ~Unk_DllBattlePartySelectVtable_00002394();
    virtual bool vf2();
    virtual bool vf3();
    virtual void vf4();
    virtual bool vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();

    Unk_main_Heap* m_heap;  // +0x20: the task's own heap (0x001120AC)
    Unk_DllBattlePartySelectVtable_00002378* m_proc;
    PartySelectParam* m_param;
};

#endif
