#ifndef UNK_DLLBATTLEPARTYSELECTVTABLE_00002394_H
#define UNK_DLLBATTLEPARTYSELECTVTABLE_00002394_H
#include "types.h"
#include "DllBattlePartySelect/Unk_DllBattlePartySelectVtable_0000242C.h"
#include "DllBattlePartySelect/Unk_DllBattlePartySelectVtable_00002378.h"

struct PartySelectHeapObject;

// The party select task: owns the proc (+0x24) and the heap (+0x20).
class Unk_DllBattlePartySelectVtable_00002394 : public Unk_DllBattlePartySelectVtable_0000242C {
public:
    virtual ~Unk_DllBattlePartySelectVtable_00002394();
    virtual bool vf2();
    virtual bool vf3();
    virtual void vf4();
    virtual bool vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();

    PartySelectHeapObject* m_heap;
    Unk_DllBattlePartySelectVtable_00002378* m_proc;
    PartySelectParam* m_param;
};

#endif
