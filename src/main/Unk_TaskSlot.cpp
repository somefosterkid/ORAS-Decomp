#include "Unk_TaskSlot.h"

//! code.bin:0x0023B048 _ZN12Unk_TaskSlot6UpdateEv
void Unk_TaskSlot::Update() {
    if (m_state != 5 && m_state != 0) {
        sub_0023BD48();
        sub_0029F554(this);
    }
}

//! code.bin:0x00227DD8 _ZN12Unk_TaskSlot8SetValueEii
void Unk_TaskSlot::SetValue(s32 value, s32 key) {
    m_value = value;
    sub_002538AC(m_target, value, 0);
    s32 v = value;
    sub_00253ABC(m_target, key, &v);
}
