#include "DllBattlePartySelect/Unk_DllBattlePartySelectVtable_00002394.h"

void f_DllBattlePartySelect_00000258(PartySelectHeapObject* heap);
void f_DllBattlePartySelect_00000260(void* allocation);

// 0xA40 and 0xA8C: the deleting and the complete destructor
//! DllBattlePartySelect:0x00000A40 _ZN39Unk_DllBattlePartySelectVtable_00002394D0Ev
//! DllBattlePartySelect:0x00000A8C _ZN39Unk_DllBattlePartySelectVtable_00002394D2Ev
Unk_DllBattlePartySelectVtable_00002394::~Unk_DllBattlePartySelectVtable_00002394() {
    f_DllBattlePartySelect_00000258(m_heap);
}

//! DllBattlePartySelect:0x00000940 _ZN39Unk_DllBattlePartySelectVtable_000023943vf5Ev
bool Unk_DllBattlePartySelectVtable_00002394::vf5() {
    delete m_proc;
    return true;
}

//! DllBattlePartySelect:0x00000904 _ZN39Unk_DllBattlePartySelectVtable_000023943vf3Ev
bool Unk_DllBattlePartySelectVtable_00002394::vf3() {
    Unk_DllBattlePartySelectVtable_00002378* proc = m_proc;
    u32 done = proc->Update();
    if (proc->m_ui) proc->m_ui->vf8();
    return done == 0;
}
