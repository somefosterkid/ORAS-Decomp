#include "DllTrialHouseResult/Unk_DllTrialHouseResultVtable_000033A0.h"

//! DllTrialHouseResult:0x00002458 _ZN38Unk_DllTrialHouseResultVtable_000033A03vf4Ev
void Unk_DllTrialHouseResultVtable_000033A0::vf4() {
    Unk_DllTrialHouseResult_Holder* holder = m_window24->m_holder2C;
    if (holder) {
        Unk_DllTrialHouseResult_Record* rec = holder->m_record;
        if (rec->m_flag8 != 1) {
            sub_003630E8(rec->m_target4, rec->m_param0, 1);
            sub_003630E8(rec->m_target4, rec->m_param0, 0);
            sub_0034763C(rec->m_objC, rec->m_param0, 1);
        }
    }
}

// The base destructor (header, inline) is emitted here because the derived one uses it.
//! DllTrialHouseResult:0x00002648 Unk_DllTrialHouseResultVtable_000033CCD0Ev
//! DllTrialHouseResult:0x00002680 Unk_DllTrialHouseResultVtable_000033CCD2Ev
//! DllTrialHouseResult:0x00002578 _ZN38Unk_DllTrialHouseResultVtable_000033A0D0Ev
//! DllTrialHouseResult:0x000025E0 _ZN38Unk_DllTrialHouseResultVtable_000033A0D2Ev
Unk_DllTrialHouseResultVtable_000033A0::~Unk_DllTrialHouseResultVtable_000033A0() {
    if (m_window24) delete m_window24;
    sub_003AA244(m_heap20);
}
