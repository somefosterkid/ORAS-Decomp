#include "DllNumberInput/Unk_DllNumberInputVtable_00002570.h"

//! DllNumberInput:0x000018C0 _ZN33Unk_DllNumberInputVtable_000025703vf4Ev
void Unk_DllNumberInputVtable_00002570::vf4() {
    Unk_DllNumberInput_Holder* holder = m_window24->m_holder5C;
    if (holder) {
        Unk_DllNumberInput_Record* rec = holder->m_record;
        if (rec->m_flag8 != 1) {
            sub_003630E8(rec->m_target4, rec->m_param0, 0);
            sub_003630E8(rec->m_target4, rec->m_param0, 1);
        }
    }
}

// The base destructor (header, inline) is emitted here because the derived one uses it.
//! DllNumberInput:0x00001A74 Unk_DllNumberInputVtable_0000259CD0Ev
//! DllNumberInput:0x00001AAC Unk_DllNumberInputVtable_0000259CD2Ev
//! DllNumberInput:0x000019A4 _ZN33Unk_DllNumberInputVtable_00002570D0Ev
//! DllNumberInput:0x00001A0C _ZN33Unk_DllNumberInputVtable_00002570D2Ev
Unk_DllNumberInputVtable_00002570::~Unk_DllNumberInputVtable_00002570() {
    if (m_window24) delete m_window24;
    sub_003AA244(m_heap20);
}
