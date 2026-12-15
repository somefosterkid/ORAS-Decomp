#ifndef UNK_DLLBATTLEPARTYSELECTVTABLE_0000242C_H
#define UNK_DLLBATTLEPARTYSELECTVTABLE_0000242C_H
#include "types.h"

void f_DllBattlePartySelect_00000260(void* allocation);

// Base of the party select task: owns an allocation (+0x14).
class Unk_DllBattlePartySelectVtable_0000242C {
public:
    Unk_DllBattlePartySelectVtable_0000242C();
    virtual ~Unk_DllBattlePartySelectVtable_0000242C() {
        if (m_allocation) {
            f_DllBattlePartySelect_00000260(m_allocation);
            m_allocation = 0;
        }
    }
    virtual bool vf2() = 0;
    virtual bool vf3() = 0;
    virtual void vf4() {}
    virtual bool vf5() = 0;
    u32 m_value4;
    u8 m_value8;
    u8 unk_9[3];
    u32 m_valueC;
    u32 m_value10;
    void* m_allocation;
    u32 m_value18;
    u32 m_value1C;
};

#endif
